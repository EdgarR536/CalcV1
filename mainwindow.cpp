#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

double Num1, Num2, Result;
float Num1D, Num2D, ResultD;

void MainWindow::on_btnAdd_clicked()
{

    Num1= ui->txtNum1->text().toDouble();
    Num2= ui->txtNum2->text().toDouble();
    Result = Num1 + Num2;
    ui->txtResult->setText(QString::number(Result));

}


void MainWindow::on_btnSubtract_clicked()
{

    Num1= ui->txtNum1->text().toDouble();
    Num2= ui->txtNum2->text().toDouble();
    Result = Num1 - Num2;
    ui->txtResult->setText(QString::number(Result));

}


void MainWindow::on_btnDivide_clicked()
{

    Num1D= ui->txtNum1->text().toFloat();
    Num2D= ui->txtNum2->text().toFloat();
    ResultD = Num1D / Num2D;
    ui->txtResult->setText(QString::number(ResultD));

}


void MainWindow::on_btnMultiply_clicked()
{

    Num1= ui->txtNum1->text().toDouble();
    Num2= ui->txtNum2->text().toDouble();
    Result = Num1 * Num2;
    ui->txtResult->setText(QString::number(Result));

}



