#include "calculator.h"
#include "mainwindow.h"
#include "ui_mainwindow.h"

Calculator calc;
double global_number;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    setWindowIcon(QIcon(":/img/img/calculator.png"));

    connect(ui->pushButton_0, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_1, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_2, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_3, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_4, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_5, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_6, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_7, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_8, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_9, SIGNAL(clicked()), this, SLOT(digits_numbers()));
    connect(ui->pushButton_add, SIGNAL(clicked()), this, SLOT(math_operations()));
    connect(ui->pushButton_sub, SIGNAL(clicked()), this, SLOT(math_operations()));
    connect(ui->pushButton_mul, SIGNAL(clicked()), this, SLOT(math_operations()));
    connect(ui->pushButton_div, SIGNAL(clicked()), this, SLOT(math_operations()));

    ui->pushButton_add->setCheckable(true);
    ui->pushButton_sub->setCheckable(true);
    ui->pushButton_mul->setCheckable(true);
    ui->pushButton_div->setCheckable(true);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::digits_numbers()
{
    QPushButton *button = (QPushButton *)sender();
    double number;
    QString result_str;
    if (ui->result->text().contains(".") and button->text() == "0")
    {
        result_str = ui->result->text() + button->text();
    }
    else
    {
        number = (ui->result->text() + button->text()).toDouble();
        result_str = QString::number(number, 'g', 15);
    }
    ui->result->setText(result_str);
}

void MainWindow::math_operations()
{
    QPushButton *button = (QPushButton *)sender();
    global_number = ui->result->text().toDouble();
    ui->result->setText("0");
    button->setChecked(true);
}

void MainWindow::on_pushButton_equals_clicked()
{
    double number, number_label;
    bool ok = true;
    QString result_str;
    number = ui->result->text().toDouble();

    if (ui->pushButton_add->isChecked())
    {
        number_label = calc.add(global_number, number);
        result_str = QString::number(number_label, 'g', 15);
        ui->result->setText(result_str);
        ui->pushButton_add->setChecked(false);
    }
    else if (ui->pushButton_sub->isChecked())
    {
        number_label = calc.sub(global_number, number);
        result_str = QString::number(number_label, 'g', 15);
        ui->result->setText(result_str);
        ui->pushButton_sub->setChecked(false);
    }
    else if (ui->pushButton_mul->isChecked())
    {
        number_label = calc.mul(global_number, number);
        result_str = QString::number(number_label, 'g', 15);
        ui->result->setText(result_str);
        ui->pushButton_mul->setChecked(false);
    }
    else if (ui->pushButton_div->isChecked())
    {
        number_label = calc.div(global_number, number, ok);
        if (!ok)
        {
            ui->result->setText("Cannot divide by zero");
            return;
        }
        result_str = QString::number(number_label, 'g', 15);
        ui->result->setText(result_str);
        ui->pushButton_div->setChecked(false);
    }
}

void MainWindow::on_pushButton_ac_clicked()
{
    ui->pushButton_add->setChecked(false);
    ui->pushButton_sub->setChecked(false);
    ui->pushButton_mul->setChecked(false);
    ui->pushButton_div->setChecked(false);
    ui->result->setText("0");
}

void MainWindow::on_pushButton_dot_clicked()
{
    if (!(ui->result->text().contains(".")))
        ui->result->setText(ui->result->text() + ".");
}

void MainWindow::on_pushButton_plusminus_clicked()
{
    double number;
    QString result_str;
    number = (ui->result->text()).toDouble();
    number *= -1;
    result_str = QString::number(number, 'g', 15);
    ui->result->setText(result_str);
}
