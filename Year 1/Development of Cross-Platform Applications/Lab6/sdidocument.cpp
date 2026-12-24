
#include "sdidocument.h"

SDIDocument::SDIDocument(QWidget* parent)
    : QWidget(parent)
{
    textEdit = new QTextEdit(this);

    textEdit->setGeometry(0, 0, 350, 150);

    textEdit->setPlaceholderText(
        "Assignment: Task 2. Create a template class named STUD.\n"
        "The template will be tested with three types (classes):\n"
        "Stud1 - Students who borrowed books from the BSU library;\n"
        "Stud2 - Readers who returned all borrowed books;\n"
        "Stud3 - Students who have not returned their books.\n"
        "Stud3 is obtained by calculating the difference between Stud1 and Stud2."
    );
}
