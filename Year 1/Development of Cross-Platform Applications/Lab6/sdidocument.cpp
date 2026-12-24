#include "sdidocument.h"

SDIDocument::SDIDocument(QWidget *parent)
    : QWidget(parent)
{
    textEdit = new QTextEdit(this);
    textEdit->setGeometry(0, 0, 350, 150);
    textEdit->setPlaceholderText("Условие: Задание 2. Создать класс шаблон – “STUD”.\n"
                                 "Мы будем проверять шаблон для трех типов (классов):\n"
                                 "Stud1 «Студенты, взявшие книги в библиотеке БГУ»;\n"
                                 "Stud2 «Читатели, вернувшие все книги);\n"
                                 "Stud3 «Студенты, не сдавшие книги».\n"
                                 "Stud3 получается путем разности Stud1 и Stud2.");
}
