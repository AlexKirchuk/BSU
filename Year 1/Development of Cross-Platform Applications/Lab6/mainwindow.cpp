
#include "mainwindow.h"
#include "sdidocument.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QMenu* fileMenu = menuBar()->addMenu("Task Description");
    QAction* newSdiDoc = new QAction("Read", this);
    fileMenu->addAction(newSdiDoc);
    connect(newSdiDoc, &QAction::triggered, this, &MainWindow::openSDIDocument);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::openSDIDocument()
{
    SDIDocument* doc = new SDIDocument;
    doc->setAttribute(Qt::WA_DeleteOnClose);
    doc->show();
}

void MainWindow::on_pushButton_Stud1_clicked()
{
    ui->label_bin_1->clear();

    if (St1.ReadFromDataFile(ui->lineEdit_Stud1->text()))
    {
        ui->comboBox_Stud1->setEditable(true);
        ui->comboBox_Stud1->setInsertPolicy(QComboBox::NoInsert);

        for (int i = 0; i < St1.GetCount(); ++i)
        {
            ui->comboBox_Stud1->addItem(St1[i].Name);
        }

        ui->label_bin_1->setText("Loaded successfully!");
    }
    else
    {
        QMessageBox::critical(this, "Error", "File not found.");
    }
}

void MainWindow::on_pushButton_Stud2_clicked()
{
    ui->label_bin_2->clear();

    if (St2.ReadFromDataFile(ui->lineEdit_Stud2->text()))
    {
        ui->comboBox_Stud2->setEditable(true);
        ui->comboBox_Stud2->setInsertPolicy(QComboBox::NoInsert);

        for (int i = 0; i < St2.GetCount(); ++i)
        {
            ui->comboBox_Stud2->addItem(St2[i].Name);
        }

        ui->label_bin_2->setText("Loaded successfully!");
    }
    else
    {
        QMessageBox::critical(this, "Error", "File not found.");
    }
}

void MainWindow::on_comboBox_Stud1_currentTextChanged(const QString& arg1)
{
    for (int i = 0; i < St1.GetCount(); ++i)
    {
        if (arg1 == St1[i].Name)
        {
            ui->label_name_1->setText("Name: " + St1[i].Name);
            ui->label_addr_1->setText("Address: " + St1[i].Addr);
            ui->label_price_1->setText("Price: " + QString::number(St1[i].Price));
        }
    }
}

void MainWindow::on_comboBox_Stud2_currentTextChanged(const QString& arg1)
{
    for (int i = 0; i < St2.GetCount(); ++i)
    {
        if (arg1 == St2[i].Name)
        {
            ui->label_name_2->setText("Name: " + St2[i].Name);
        }
    }
}

void MainWindow::on_comboBox_Stud3_currentTextChanged(const QString& arg1)
{
    for (int i = 0; i < St3.GetCount(); ++i)
    {
        if (arg1 == St3[i].Name)
        {
            ui->label_name_3->setText("Name: " + St3[i].Name);
            ui->label_addr_3->setText("Address: " + St3[i].Addr);
            ui->label_date_3->setText("Control Date: " + St3[i].ControlDate);
            ui->label_price_3->setText("Price: " + QString::number(St3[i].Price));
        }
    }
}

void MainWindow::on_pushButton_add_Stud1_clicked()
{
    if (ui->lineEdit_name_1->text().isEmpty())
    {
        QMessageBox::critical(this, "Error", "The name field is empty.");
    }
    else
    {
        Stud1 obj;
        obj.Name = ui->lineEdit_name_1->text();
        obj.Addr = ui->lineEdit_addr_1->text();
        obj.Price = ui->lineEdit_price_1->text().toDouble();

        St1.push(obj);
        ui->comboBox_Stud1->addItem(obj.Name);
    }
}

void MainWindow::on_pushButton_add_Stud2_clicked()
{
    if (ui->lineEdit_name_2->text().isEmpty())
    {
        QMessageBox::critical(this, "Error", "The name field is empty.");
    }
    else
    {
        Stud2 obj;
        obj.Name = ui->lineEdit_name_2->text();

        St2.push(obj);
        ui->comboBox_Stud2->addItem(obj.Name);
    }
}

void MainWindow::on_pushButton_del_Stud1_clicked()
{
    for (int i = 0; i < St1.GetCount(); ++i)
    {
        if (ui->comboBox_Stud1->currentText() == St1[i].Name)
        {
            St1.remove(i);
            ui->comboBox_Stud1->removeItem(i);
        }
    }
}

void MainWindow::on_pushButton_del_Stud2_clicked()
{
    for (int i = 0; i < St2.GetCount(); ++i)
    {
        if (ui->comboBox_Stud2->currentText() == St2[i].Name)
        {
            St2.remove(i);
            ui->comboBox_Stud2->removeItem(i);
        }
    }
}

void MainWindow::on_pushButton_edit_Stud1_clicked()
{
    if (ui->lineEdit_name_1->text().isEmpty())
    {
        QMessageBox::critical(this, "Error", "The name field is empty.");
    }
    else
    {
        Stud1 obj;

        for (int i = 0; i < St1.GetCount(); i++)
        {
            if (ui->comboBox_Stud1->currentText() == St1[i].Name)
            {
                obj.Name = ui->lineEdit_name_1->text();
                obj.Addr = ui->lineEdit_addr_1->text();
                obj.Price = ui->lineEdit_price_1->text().toDouble();

                St1.set(i, obj);
                ui->comboBox_Stud1->setItemText(i, ui->lineEdit_name_1->text());
            }
        }
    }
}

void MainWindow::on_pushButton_edit_Stud2_clicked()
{
    if (ui->lineEdit_name_2->text().isEmpty())
    {
        QMessageBox::critical(this, "Error", "The name field is empty.");
    }
    else
    {
        Stud2 obj;

        for (int i = 0; i < St2.GetCount(); i++)
        {
            if (ui->comboBox_Stud2->currentText() == St2[i].Name)
            {
                obj.Name = ui->lineEdit_name_2->text();

                St2.set(i, obj);
                ui->comboBox_Stud2->setItemText(i, ui->lineEdit_name_2->text());
            }
        }
    }
}

void MainWindow::on_pushButton_Stud3_clicked()
{
    St3.clear();
    ui->comboBox_Stud3->clear();

    bool isHere;
    Stud3 obj;

    for (int i = 0; i < St1.GetCount(); ++i)
    {
        isHere = false;

        for (int j = 0; j < St2.GetCount(); ++j)
        {
            if (St1[i].Name == St2[j].Name)
            {
                isHere = true;
            }
        }

        if (!isHere)
        {
            obj.Name = St1[i].Name;
            obj.Addr = St1[i].Addr;
            obj.ControlDate = "Jun 21, 2007";
            obj.Price = St1[i].Price;

            St3.push(obj);
            ui->comboBox_Stud3->addItem(obj.Name);
        }
    }
}

void MainWindow::on_pushButton_Stud3_Sort_clicked()
{
    std::sort(St3.begin(), St3.end(), [](const Stud3 St1, const Stud3 St2)
        {
            return St1.Name < St2.Name;
        });

    ui->comboBox_Stud3->clear();

    for (int i = 0; i < St3.GetCount(); ++i)
    {
        ui->comboBox_Stud3->addItem(St3[i].Name);
    }
}

void MainWindow::on_pushButton_Stud3_txt_clicked()
{
    ui->label_txt_3->clear();

    if (!St3.GetCount())
    {
        QMessageBox::critical(this, "Error", "The collection is empty.");
    }
    else
    {
        St3.WriteToTextFile(ui->lineEdit_txt_3->text());
        ui->label_txt_3->setText("Saved successfully!");
    }
}

void MainWindow::on_pushButton_Stud2_txt_clicked()
{
    ui->label_txt_2->clear();

    if (!St2.GetCount())
    {
        QMessageBox::critical(this, "Error", "The collection is empty.");
    }
    else
    {
        St2.WriteToTextFile(ui->lineEdit_txt_2->text());
        ui->label_txt_2->setText("Saved successfully!");
    }
}

void MainWindow::on_pushButton_Stud1_txt_clicked()
{
    ui->label_txt_1->clear();

    if (!St1.GetCount())
    {
        QMessageBox::critical(this, "Error", "The collection is empty.");
    }
    else
    {
        St1.WriteToTextFile(ui->lineEdit_txt_1->text());
        ui->label_txt_1->setText("Saved successfully!");
    }
}

void MainWindow::on_pushButton_Stud3_bin_clicked()
{
    ui->label_bin_3->clear();

    if (!St3.GetCount())
    {
        QMessageBox::critical(this, "Error", "The collection is empty.");
    }
    else
    {
        St3.WriteToDataFile(ui->lineEdit_bin->text());
        ui->label_bin_3->setText("Saved successfully!");
    }
}
