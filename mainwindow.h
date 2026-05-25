#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QTableWidgetItem>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnImport_clicked();
    void on_btnConvert_clicked();
    void on_btnStep_clicked();
    void on_btnAuto_clicked();
    void on_btnStop_clicked();
    void on_btnReset_clicked();

    void runOneInstruction(); // 直接执行一条指令（无流水线）

    void updateUI();
    void updateMemUI();
    void writeLog();

private:
    Ui::MainWindow *ui;
    QTimer *autoTimer;

    quint16 PC;
    quint16 IR;
    quint8 reg[16];

    quint16 instMem[65536];  // 指令存储
    quint8 dataMem[65536];   // 主存储
    quint32 ctrlMem[256];    // 控制存储

    bool isRunning;
    QString asmCode;
    QVector<quint16> machineCode;
};

#endif // MAINWINDOW_H