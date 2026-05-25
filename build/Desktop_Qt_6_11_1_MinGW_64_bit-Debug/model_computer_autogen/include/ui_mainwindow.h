/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_tableCtrlMem_2
{
public:
    QWidget *centralwidget;
    QTextEdit *txtAsm;
    QTextEdit *txtMachine;
    QTableWidget *tableReg;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_5;
    QTableWidget *tableDataMem;
    QTableWidget *tableInstMem;
    QTableWidget *tableCtrlMem;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QPushButton *btnImport;
    QPushButton *btnConvert;
    QPushButton *btnStep;
    QPushButton *btnAuto;
    QPushButton *btnStop;
    QPushButton *btnReset;
    QTextEdit *txtLog;
    QWidget *layoutWidget;
    QGridLayout *gridLayout_3;
    QGridLayout *gridLayout_2;
    QLabel *labIR_2;
    QLabel *labIR;
    QGridLayout *gridLayout;
    QLabel *labPC_2;
    QLabel *labPC;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *tableCtrlMem_2)
    {
        if (tableCtrlMem_2->objectName().isEmpty())
            tableCtrlMem_2->setObjectName("tableCtrlMem_2");
        tableCtrlMem_2->resize(800, 600);
        centralwidget = new QWidget(tableCtrlMem_2);
        centralwidget->setObjectName("centralwidget");
        txtAsm = new QTextEdit(centralwidget);
        txtAsm->setObjectName("txtAsm");
        txtAsm->setGeometry(QRect(10, 40, 110, 81));
        txtMachine = new QTextEdit(centralwidget);
        txtMachine->setObjectName("txtMachine");
        txtMachine->setGeometry(QRect(140, 40, 111, 79));
        txtMachine->setReadOnly(true);
        tableReg = new QTableWidget(centralwidget);
        if (tableReg->columnCount() < 2)
            tableReg->setColumnCount(2);
        if (tableReg->rowCount() < 16)
            tableReg->setRowCount(16);
        tableReg->setObjectName("tableReg");
        tableReg->setGeometry(QRect(280, 20, 181, 301));
        tableReg->setRowCount(16);
        tableReg->setColumnCount(2);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 20, 40, 12));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(180, 20, 40, 12));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(340, 0, 51, 16));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(180, 180, 40, 12));
        tableDataMem = new QTableWidget(centralwidget);
        if (tableDataMem->columnCount() < 2)
            tableDataMem->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableDataMem->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableDataMem->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        if (tableDataMem->rowCount() < 21)
            tableDataMem->setRowCount(21);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(0, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(1, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(2, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(3, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(4, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(5, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(6, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(7, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(8, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(9, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(10, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(11, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(12, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(13, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(14, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(15, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(16, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(17, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(18, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(19, __qtablewidgetitem21);
        QTableWidgetItem *__qtablewidgetitem22 = new QTableWidgetItem();
        tableDataMem->setVerticalHeaderItem(20, __qtablewidgetitem22);
        tableDataMem->setObjectName("tableDataMem");
        tableDataMem->setGeometry(QRect(490, 30, 161, 91));
        tableInstMem = new QTableWidget(centralwidget);
        if (tableInstMem->columnCount() < 3)
            tableInstMem->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem23 = new QTableWidgetItem();
        tableInstMem->setHorizontalHeaderItem(0, __qtablewidgetitem23);
        QTableWidgetItem *__qtablewidgetitem24 = new QTableWidgetItem();
        tableInstMem->setHorizontalHeaderItem(1, __qtablewidgetitem24);
        QTableWidgetItem *__qtablewidgetitem25 = new QTableWidgetItem();
        tableInstMem->setHorizontalHeaderItem(2, __qtablewidgetitem25);
        if (tableInstMem->rowCount() < 22)
            tableInstMem->setRowCount(22);
        QTableWidgetItem *__qtablewidgetitem26 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(0, __qtablewidgetitem26);
        QTableWidgetItem *__qtablewidgetitem27 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(1, __qtablewidgetitem27);
        QTableWidgetItem *__qtablewidgetitem28 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(2, __qtablewidgetitem28);
        QTableWidgetItem *__qtablewidgetitem29 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(3, __qtablewidgetitem29);
        QTableWidgetItem *__qtablewidgetitem30 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(4, __qtablewidgetitem30);
        QTableWidgetItem *__qtablewidgetitem31 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(5, __qtablewidgetitem31);
        QTableWidgetItem *__qtablewidgetitem32 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(6, __qtablewidgetitem32);
        QTableWidgetItem *__qtablewidgetitem33 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(7, __qtablewidgetitem33);
        QTableWidgetItem *__qtablewidgetitem34 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(8, __qtablewidgetitem34);
        QTableWidgetItem *__qtablewidgetitem35 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(9, __qtablewidgetitem35);
        QTableWidgetItem *__qtablewidgetitem36 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(10, __qtablewidgetitem36);
        QTableWidgetItem *__qtablewidgetitem37 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(11, __qtablewidgetitem37);
        QTableWidgetItem *__qtablewidgetitem38 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(12, __qtablewidgetitem38);
        QTableWidgetItem *__qtablewidgetitem39 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(13, __qtablewidgetitem39);
        QTableWidgetItem *__qtablewidgetitem40 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(14, __qtablewidgetitem40);
        QTableWidgetItem *__qtablewidgetitem41 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(15, __qtablewidgetitem41);
        QTableWidgetItem *__qtablewidgetitem42 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(16, __qtablewidgetitem42);
        QTableWidgetItem *__qtablewidgetitem43 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(17, __qtablewidgetitem43);
        QTableWidgetItem *__qtablewidgetitem44 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(18, __qtablewidgetitem44);
        QTableWidgetItem *__qtablewidgetitem45 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(19, __qtablewidgetitem45);
        QTableWidgetItem *__qtablewidgetitem46 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(20, __qtablewidgetitem46);
        QTableWidgetItem *__qtablewidgetitem47 = new QTableWidgetItem();
        tableInstMem->setVerticalHeaderItem(21, __qtablewidgetitem47);
        tableInstMem->setObjectName("tableInstMem");
        tableInstMem->setGeometry(QRect(490, 150, 161, 81));
        tableCtrlMem = new QTableWidget(centralwidget);
        if (tableCtrlMem->columnCount() < 2)
            tableCtrlMem->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem48 = new QTableWidgetItem();
        tableCtrlMem->setHorizontalHeaderItem(0, __qtablewidgetitem48);
        QTableWidgetItem *__qtablewidgetitem49 = new QTableWidgetItem();
        tableCtrlMem->setHorizontalHeaderItem(1, __qtablewidgetitem49);
        if (tableCtrlMem->rowCount() < 21)
            tableCtrlMem->setRowCount(21);
        QTableWidgetItem *__qtablewidgetitem50 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(0, __qtablewidgetitem50);
        QTableWidgetItem *__qtablewidgetitem51 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(1, __qtablewidgetitem51);
        QTableWidgetItem *__qtablewidgetitem52 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(2, __qtablewidgetitem52);
        QTableWidgetItem *__qtablewidgetitem53 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(3, __qtablewidgetitem53);
        QTableWidgetItem *__qtablewidgetitem54 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(4, __qtablewidgetitem54);
        QTableWidgetItem *__qtablewidgetitem55 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(5, __qtablewidgetitem55);
        QTableWidgetItem *__qtablewidgetitem56 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(6, __qtablewidgetitem56);
        QTableWidgetItem *__qtablewidgetitem57 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(7, __qtablewidgetitem57);
        QTableWidgetItem *__qtablewidgetitem58 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(8, __qtablewidgetitem58);
        QTableWidgetItem *__qtablewidgetitem59 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(9, __qtablewidgetitem59);
        QTableWidgetItem *__qtablewidgetitem60 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(10, __qtablewidgetitem60);
        QTableWidgetItem *__qtablewidgetitem61 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(11, __qtablewidgetitem61);
        QTableWidgetItem *__qtablewidgetitem62 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(12, __qtablewidgetitem62);
        QTableWidgetItem *__qtablewidgetitem63 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(13, __qtablewidgetitem63);
        QTableWidgetItem *__qtablewidgetitem64 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(14, __qtablewidgetitem64);
        QTableWidgetItem *__qtablewidgetitem65 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(15, __qtablewidgetitem65);
        QTableWidgetItem *__qtablewidgetitem66 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(16, __qtablewidgetitem66);
        QTableWidgetItem *__qtablewidgetitem67 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(17, __qtablewidgetitem67);
        QTableWidgetItem *__qtablewidgetitem68 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(18, __qtablewidgetitem68);
        QTableWidgetItem *__qtablewidgetitem69 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(19, __qtablewidgetitem69);
        QTableWidgetItem *__qtablewidgetitem70 = new QTableWidgetItem();
        tableCtrlMem->setVerticalHeaderItem(20, __qtablewidgetitem70);
        tableCtrlMem->setObjectName("tableCtrlMem");
        tableCtrlMem->setGeometry(QRect(490, 270, 151, 81));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(540, 10, 81, 20));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(540, 130, 71, 20));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(540, 250, 71, 20));
        btnImport = new QPushButton(centralwidget);
        btnImport->setObjectName("btnImport");
        btnImport->setGeometry(QRect(200, 330, 80, 18));
        btnConvert = new QPushButton(centralwidget);
        btnConvert->setObjectName("btnConvert");
        btnConvert->setGeometry(QRect(200, 360, 80, 18));
        btnStep = new QPushButton(centralwidget);
        btnStep->setObjectName("btnStep");
        btnStep->setGeometry(QRect(200, 400, 80, 18));
        btnAuto = new QPushButton(centralwidget);
        btnAuto->setObjectName("btnAuto");
        btnAuto->setGeometry(QRect(310, 330, 80, 18));
        btnStop = new QPushButton(centralwidget);
        btnStop->setObjectName("btnStop");
        btnStop->setGeometry(QRect(310, 360, 80, 18));
        btnReset = new QPushButton(centralwidget);
        btnReset->setObjectName("btnReset");
        btnReset->setGeometry(QRect(310, 400, 80, 18));
        txtLog = new QTextEdit(centralwidget);
        txtLog->setObjectName("txtLog");
        txtLog->setGeometry(QRect(140, 200, 111, 81));
        txtLog->setReadOnly(true);
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(60, 330, 90, 50));
        gridLayout_3 = new QGridLayout(layoutWidget);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        labIR_2 = new QLabel(layoutWidget);
        labIR_2->setObjectName("labIR_2");

        gridLayout_2->addWidget(labIR_2, 0, 0, 1, 1);

        labIR = new QLabel(layoutWidget);
        labIR->setObjectName("labIR");

        gridLayout_2->addWidget(labIR, 0, 1, 1, 1);


        gridLayout_3->addLayout(gridLayout_2, 1, 0, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        labPC_2 = new QLabel(layoutWidget);
        labPC_2->setObjectName("labPC_2");

        gridLayout->addWidget(labPC_2, 0, 0, 1, 1);

        labPC = new QLabel(layoutWidget);
        labPC->setObjectName("labPC");

        gridLayout->addWidget(labPC, 0, 1, 1, 1);


        gridLayout_3->addLayout(gridLayout, 0, 0, 1, 1);

        tableCtrlMem_2->setCentralWidget(centralwidget);
        menubar = new QMenuBar(tableCtrlMem_2);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        tableCtrlMem_2->setMenuBar(menubar);
        statusbar = new QStatusBar(tableCtrlMem_2);
        statusbar->setObjectName("statusbar");
        tableCtrlMem_2->setStatusBar(statusbar);

        retranslateUi(tableCtrlMem_2);

        QMetaObject::connectSlotsByName(tableCtrlMem_2);
    } // setupUi

    void retranslateUi(QMainWindow *tableCtrlMem_2)
    {
        tableCtrlMem_2->setWindowTitle(QCoreApplication::translate("tableCtrlMem_2", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\261\207\347\274\226\346\214\207\344\273\244", nullptr));
        label_2->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\234\272\345\231\250\347\240\201", nullptr));
        label_4->setText(QCoreApplication::translate("tableCtrlMem_2", "\345\257\204\345\255\230\345\231\250\345\210\227\350\241\250", nullptr));
        label_5->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\214\207\344\273\244\350\256\260\345\275\225", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableDataMem->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("tableCtrlMem_2", "AD", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableDataMem->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("tableCtrlMem_2", "Value", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableDataMem->verticalHeaderItem(0);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableDataMem->verticalHeaderItem(1);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableDataMem->verticalHeaderItem(2);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableDataMem->verticalHeaderItem(3);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableDataMem->verticalHeaderItem(4);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableDataMem->verticalHeaderItem(5);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableDataMem->verticalHeaderItem(6);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableDataMem->verticalHeaderItem(7);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableDataMem->verticalHeaderItem(8);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableDataMem->verticalHeaderItem(9);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tableDataMem->verticalHeaderItem(10);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableDataMem->verticalHeaderItem(11);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableDataMem->verticalHeaderItem(12);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableDataMem->verticalHeaderItem(13);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableDataMem->verticalHeaderItem(14);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tableDataMem->verticalHeaderItem(15);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tableDataMem->verticalHeaderItem(16);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tableDataMem->verticalHeaderItem(17);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = tableDataMem->verticalHeaderItem(18);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = tableDataMem->verticalHeaderItem(19);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem22 = tableDataMem->verticalHeaderItem(20);
        ___qtablewidgetitem22->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem23 = tableInstMem->horizontalHeaderItem(0);
        ___qtablewidgetitem23->setText(QCoreApplication::translate("tableCtrlMem_2", "uAD", nullptr));
        QTableWidgetItem *___qtablewidgetitem24 = tableInstMem->horizontalHeaderItem(2);
        ___qtablewidgetitem24->setText(QCoreApplication::translate("tableCtrlMem_2", "uValue", nullptr));
        QTableWidgetItem *___qtablewidgetitem25 = tableInstMem->verticalHeaderItem(0);
        ___qtablewidgetitem25->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem26 = tableInstMem->verticalHeaderItem(1);
        ___qtablewidgetitem26->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem27 = tableInstMem->verticalHeaderItem(2);
        ___qtablewidgetitem27->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem28 = tableInstMem->verticalHeaderItem(3);
        ___qtablewidgetitem28->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem29 = tableInstMem->verticalHeaderItem(4);
        ___qtablewidgetitem29->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem30 = tableInstMem->verticalHeaderItem(5);
        ___qtablewidgetitem30->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem31 = tableInstMem->verticalHeaderItem(6);
        ___qtablewidgetitem31->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem32 = tableInstMem->verticalHeaderItem(7);
        ___qtablewidgetitem32->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem33 = tableInstMem->verticalHeaderItem(8);
        ___qtablewidgetitem33->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem34 = tableInstMem->verticalHeaderItem(9);
        ___qtablewidgetitem34->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem35 = tableInstMem->verticalHeaderItem(10);
        ___qtablewidgetitem35->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem36 = tableInstMem->verticalHeaderItem(11);
        ___qtablewidgetitem36->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem37 = tableInstMem->verticalHeaderItem(12);
        ___qtablewidgetitem37->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem38 = tableInstMem->verticalHeaderItem(13);
        ___qtablewidgetitem38->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem39 = tableInstMem->verticalHeaderItem(14);
        ___qtablewidgetitem39->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem40 = tableInstMem->verticalHeaderItem(15);
        ___qtablewidgetitem40->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem41 = tableInstMem->verticalHeaderItem(16);
        ___qtablewidgetitem41->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem42 = tableInstMem->verticalHeaderItem(17);
        ___qtablewidgetitem42->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem43 = tableInstMem->verticalHeaderItem(18);
        ___qtablewidgetitem43->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem44 = tableInstMem->verticalHeaderItem(19);
        ___qtablewidgetitem44->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem45 = tableInstMem->verticalHeaderItem(20);
        ___qtablewidgetitem45->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem46 = tableCtrlMem->horizontalHeaderItem(0);
        ___qtablewidgetitem46->setText(QCoreApplication::translate("tableCtrlMem_2", "cAD", nullptr));
        QTableWidgetItem *___qtablewidgetitem47 = tableCtrlMem->horizontalHeaderItem(1);
        ___qtablewidgetitem47->setText(QCoreApplication::translate("tableCtrlMem_2", "cValue", nullptr));
        QTableWidgetItem *___qtablewidgetitem48 = tableCtrlMem->verticalHeaderItem(0);
        ___qtablewidgetitem48->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem49 = tableCtrlMem->verticalHeaderItem(1);
        ___qtablewidgetitem49->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem50 = tableCtrlMem->verticalHeaderItem(2);
        ___qtablewidgetitem50->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem51 = tableCtrlMem->verticalHeaderItem(3);
        ___qtablewidgetitem51->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem52 = tableCtrlMem->verticalHeaderItem(4);
        ___qtablewidgetitem52->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem53 = tableCtrlMem->verticalHeaderItem(5);
        ___qtablewidgetitem53->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem54 = tableCtrlMem->verticalHeaderItem(6);
        ___qtablewidgetitem54->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem55 = tableCtrlMem->verticalHeaderItem(7);
        ___qtablewidgetitem55->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem56 = tableCtrlMem->verticalHeaderItem(8);
        ___qtablewidgetitem56->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem57 = tableCtrlMem->verticalHeaderItem(9);
        ___qtablewidgetitem57->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem58 = tableCtrlMem->verticalHeaderItem(10);
        ___qtablewidgetitem58->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem59 = tableCtrlMem->verticalHeaderItem(11);
        ___qtablewidgetitem59->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem60 = tableCtrlMem->verticalHeaderItem(12);
        ___qtablewidgetitem60->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem61 = tableCtrlMem->verticalHeaderItem(13);
        ___qtablewidgetitem61->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem62 = tableCtrlMem->verticalHeaderItem(14);
        ___qtablewidgetitem62->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem63 = tableCtrlMem->verticalHeaderItem(15);
        ___qtablewidgetitem63->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem64 = tableCtrlMem->verticalHeaderItem(16);
        ___qtablewidgetitem64->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem65 = tableCtrlMem->verticalHeaderItem(17);
        ___qtablewidgetitem65->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem66 = tableCtrlMem->verticalHeaderItem(18);
        ___qtablewidgetitem66->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem67 = tableCtrlMem->verticalHeaderItem(19);
        ___qtablewidgetitem67->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem68 = tableCtrlMem->verticalHeaderItem(20);
        ___qtablewidgetitem68->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\226\260\345\273\272\350\241\214", nullptr));
        label_8->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\214\207\344\273\244\345\255\230\345\202\250\345\215\225\345\205\203", nullptr));
        label_9->setText(QCoreApplication::translate("tableCtrlMem_2", "\344\270\273\345\255\230\345\202\250\345\215\225\345\205\203", nullptr));
        label_10->setText(QCoreApplication::translate("tableCtrlMem_2", "\346\216\247\345\210\266\345\255\230\345\202\250\345\215\225\345\205\203", nullptr));
        btnImport->setText(QCoreApplication::translate("tableCtrlMem_2", "\345\257\274\345\205\245\346\261\207\347\274\226", nullptr));
        btnConvert->setText(QCoreApplication::translate("tableCtrlMem_2", "\350\275\254\346\215\242\346\234\272\345\231\250\347\240\201", nullptr));
        btnStep->setText(QCoreApplication::translate("tableCtrlMem_2", "\345\215\225\346\255\245\350\277\220\350\241\214", nullptr));
        btnAuto->setText(QCoreApplication::translate("tableCtrlMem_2", "\350\207\252\345\212\250\350\277\220\350\241\214", nullptr));
        btnStop->setText(QCoreApplication::translate("tableCtrlMem_2", "\345\201\234\346\255\242", nullptr));
        btnReset->setText(QCoreApplication::translate("tableCtrlMem_2", "\351\207\215\345\244\215", nullptr));
        labIR_2->setText(QCoreApplication::translate("tableCtrlMem_2", "IR", nullptr));
        labIR->setText(QString());
        labPC_2->setText(QCoreApplication::translate("tableCtrlMem_2", "PC", nullptr));
        labPC->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class tableCtrlMem_2: public Ui_tableCtrlMem_2 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
