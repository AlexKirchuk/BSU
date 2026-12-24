#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "stud.h"
#include <QMainWindow>
#include <QMessageBox>
#include <QMenuBar>
#include <QMenu>
#include <QAction>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void openSDIDocument();
    void on_pushButton_Stud1_clicked();
    void on_pushButton_Stud2_clicked();
    void on_comboBox_Stud1_currentTextChanged(const QString &arg1);
    void on_comboBox_Stud2_currentTextChanged(const QString &arg1);
    void on_comboBox_Stud3_currentTextChanged(const QString &arg1);
    void on_pushButton_add_Stud1_clicked();
    void on_pushButton_add_Stud2_clicked();
    void on_pushButton_del_Stud1_clicked();
    void on_pushButton_del_Stud2_clicked();
    void on_pushButton_edit_Stud1_clicked();
    void on_pushButton_edit_Stud2_clicked();
    void on_pushButton_Stud3_clicked();
    void on_pushButton_Stud3_Sort_clicked();
    void on_pushButton_Stud3_txt_clicked();
    void on_pushButton_Stud2_txt_clicked();
    void on_pushButton_Stud1_txt_clicked();
    void on_pushButton_Stud3_bin_clicked();

private:
    Ui::MainWindow *ui;

    STUD<Stud1> St1;
    STUD<Stud2> St2;
    STUD<Stud3> St3;

};
#endif // MAINWINDOW_H
