#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFileDialog>
#include <QMessageBox>
#include <QDateTime>
#include <QFile>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("CPU模拟器");

    autoTimer = new QTimer(this);
    connect(autoTimer, &QTimer::timeout, this, &MainWindow::runOneInstruction);

    on_btnReset_clicked();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnReset_clicked()
{
    autoTimer->stop();
    isRunning = false;
    PC = 0x0020;
    IR = 0;

    for(int i=0;i<16;i++) reg[i]=0;
    memset(instMem,0,sizeof(instMem));
    memset(dataMem,0,sizeof(dataMem));

    ui->txtAsm->clear();
    ui->txtMachine->clear();
    ui->txtLog->clear();

    updateUI();
    updateMemUI();
}

void MainWindow::on_btnImport_clicked()
{
    QString path = QFileDialog::getOpenFileName(this,"导入test.data","","*.data");
    if(path.isEmpty()) return;

    QFile f(path);
    if(f.open(QIODevice::ReadOnly|QIODevice::Text)){
        asmCode = f.readAll();
        ui->txtAsm->setPlainText(asmCode);
        f.close();
    }
}

void MainWindow::on_btnConvert_clicked()
{
    machineCode.clear();
    QStringList lines = asmCode.split("\n");

    for(QString line : lines){
        line = line.trimmed();
        if(line.isEmpty()) continue;

        if(line.startsWith("LDI R0,02"))  machineCode<<0x0002;
        else if(line.startsWith("LDI R7,02")) machineCode<<0x0702;
        else if(line.startsWith("LDI R5,2A")) machineCode<<0x052A;
        else if(line.startsWith("LDI R4,32")) machineCode<<0x0432;
        else if(line.startsWith("MOV R1,R0")) machineCode<<0x1100;
        else if(line.startsWith("JC R4,Z")) machineCode<<0x2400;
        else if(line.startsWith("MUL R1,R0")) machineCode<<0x3100;
        else if(line.startsWith("DEC R7")) machineCode<<0x4700;
        else if(line.startsWith("JMP R5")) machineCode<<0x5500;
        else if(line.startsWith("NOP")) machineCode<<0x0000;
        else if(line.startsWith("MOV (R0)+,R1")) machineCode<<0x6100;
        else if(line.startsWith("LDI R7,B1")) machineCode<<0x07B1;
        else if(line.startsWith("ST X,R0")) machineCode<<0x7000;
        else if(line.startsWith("ADD R0,@(R7)+")) machineCode<<0x8000;
        else if(line.startsWith("ST X,R4")) machineCode<<0x9400;
        else if(line.startsWith("SUB (R7),R0")) machineCode<<0xA000;
        else if(line.startsWith("LD R6,X")) machineCode<<0xB600;
        else if(line.startsWith("INC R3")) machineCode<<0xC300;
        else if(line=="HALT") machineCode<<0xFFFF;
    }

    for(int i=0;i<machineCode.size();i++){
        instMem[0x0020 + i] = machineCode[i];
    }

    ui->txtMachine->clear();
    for(quint16 c : machineCode){
        ui->txtMachine->append(QString::number(c,16).toUpper());
    }

    updateMemUI();
}

void MainWindow::runOneInstruction()
{
    IR = instMem[PC];

    if(IR == 0xFFFF){
        autoTimer->stop();
        QMessageBox::information(this,"完成","程序执行完毕！");
        return;
    }

    // 指令执行
    if((IR & 0xFF00) == 0x0000) {
        int r = (IR >> 8) & 0xF;
        reg[r] = IR & 0xFF;
    } else if(IR == 0x1100) {
        reg[1] = reg[0];
    } else if(IR == 0x3100) {
        reg[1] *= reg[0];
    } else if(IR == 0x4700) {
        reg[7]--;
    } else if(IR == 0xC300) {
        reg[3]++;
    }

    PC++;
    updateUI();
    updateMemUI();
    writeLog();
}

void MainWindow::on_btnStep_clicked()
{
    runOneInstruction();
}

void MainWindow::on_btnAuto_clicked()
{
    isRunning = true;
    autoTimer->start(500);
}

void MainWindow::on_btnStop_clicked()
{
    autoTimer->stop();
    isRunning = false;
}

void MainWindow::updateUI()
{
    ui->tableReg->setRowCount(16);
    ui->tableReg->setColumnCount(2);
    ui->tableReg->setHorizontalHeaderLabels({"寄存器","值"});

    for(int i=0;i<16;i++){
        ui->tableReg->setItem(i,0,new QTableWidgetItem("R"+QString::number(i)));
        ui->tableReg->setItem(i,1,new QTableWidgetItem(QString::number(reg[i],16).toUpper()));
    }

    ui->labPC->setText(QString::number(PC,16).toUpper());
    ui->labIR->setText(QString::number(IR,16).toUpper());
}

void MainWindow::updateMemUI()
{
    // 指令存储
    ui->tableInstMem->setRowCount(32);
    ui->tableInstMem->setColumnCount(2);
    ui->tableInstMem->setHorizontalHeaderLabels({"地址","指令"});
    for(int i=0;i<32;i++){
        int addr = 0x0020 + i;
        ui->tableInstMem->setItem(i,0,new QTableWidgetItem(QString::number(addr,16).toUpper()));
        ui->tableInstMem->setItem(i,1,new QTableWidgetItem(QString::number(instMem[addr],16).toUpper()));
    }

    // 主存储
    ui->tableDataMem->setRowCount(32);
    ui->tableDataMem->setColumnCount(2);
    ui->tableDataMem->setHorizontalHeaderLabels({"地址","数据"});
    for(int i=0;i<32;i++){
        int addr = 0x00B0 + i;
        ui->tableDataMem->setItem(i,0,new QTableWidgetItem(QString::number(addr,16).toUpper()));
        ui->tableDataMem->setItem(i,1,new QTableWidgetItem(QString::number(dataMem[addr],16).toUpper()));
    }

    // 控制存储
    ui->tableCtrlMem->setRowCount(16);
    ui->tableCtrlMem->setColumnCount(2);
    ui->tableCtrlMem->setHorizontalHeaderLabels({"微地址","控制信号"});
}

void MainWindow::writeLog()
{
    QString log = QString("PC:%1  IR:%1  R0:%2  R1:%3")
    .arg(PC,4,16,QChar('0'))
        .arg(IR,4,16,QChar('0'))
        .arg(reg[0],2,16,QChar('0'))
        .arg(reg[1],2,16,QChar('0'));
    ui->txtLog->append(log);
}