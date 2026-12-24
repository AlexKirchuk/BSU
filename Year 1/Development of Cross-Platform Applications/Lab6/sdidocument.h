#ifndef SDIDOCUMENT_H
#define SDIDOCUMENT_H

#include <QWidget>
#include <QTextEdit>

class SDIDocument : public QWidget
{
    Q_OBJECT

public:
    explicit SDIDocument(QWidget *parent = nullptr);

private:
    QTextEdit* textEdit;
};

#endif // SDIDOCUMENT_H
