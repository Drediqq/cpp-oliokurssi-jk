#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QtWidgets/qlineedit.h>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{   
    
    ui->setupUi(this);

    // count
    btnCount = new QPushButton("Count", this);
    btnCount->setObjectName("pushButton");
    btnCount->setGeometry(QRect(60, 50, 88, 34));
    
    // reset
    btnReset = new QPushButton("Reset", this);
    btnReset->setObjectName("pushButton");
    btnReset->setGeometry(QRect(60, 90, 88, 34));

    // result
    txtResult = new QLineEdit("0", this);
    txtResult->setObjectName("txtResult");
    txtResult->setGeometry(150, 50, 88, 34);

    // info
    labelInfo = new QLabel("Painiketta Count painettu 0 kertaa",this);
    labelInfo->setObjectName("labelInfo");
    labelInfo->setGeometry(150, 90, 300, 34);

    // button actions
    connect(btnCount, &QPushButton::clicked, this, &MainWindow::countClick);
    connect(btnReset, &QPushButton::clicked, this, &MainWindow::resetClick);
}

MainWindow::~MainWindow() { delete ui; }

void MainWindow::updateLabel() {
    QString s = QString::number(clickCount);
    txtResult->setText(s);
    labelInfo->setText(QString("Painiketta Count painettu %1 kertaa").arg(clickCount));
}

void MainWindow::resetClick() {
    clickCount = 0;
    updateLabel();
}

void MainWindow::countClick() {
    clickCount++;
    updateLabel();
}
