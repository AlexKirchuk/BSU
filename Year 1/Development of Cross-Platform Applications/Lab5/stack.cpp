#include "stack.h"

void ReadStack(const QString& filename, Stack<int>& St)
{
    QFile file(filename);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream in(&file);
    int number;

    while (!in.atEnd())
    {
        in >> number;

        if (in.status() != QTextStream::Ok)
        {
            break;
        }

        St.push(number);
    }
}

void ReadQStack(const QString& filename, QStack<int>& St)
{
    QFile file(filename);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream in(&file);
    int number;

    while (!in.atEnd())
    {
        in >> number;

        if (in.status() != QTextStream::Ok)
        {
            break;
        }

        St.push(number);
    }
}

void PrintQStack(const QString& filename, const QStack<int>& St)
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your QStack (bottom to top): ";

    for (const int number : St)
    {
        out << number << " ";
    }

    out << Qt::endl;
}

void TaskQStack1(const QString& filename, const QStack<int>& St)
{
    int count = 0;

    for (int i = 1; i + 1 < St.size(); ++i)
    {
        if (St[i - 1] == St[i + 1])
        {
            ++count;
        }
    }

    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Task QStack 1:" << Qt::endl;
    out << "Elements with equal neighbors: " << count << Qt::endl << Qt::endl;
}

QStack<int> TaskQStack2(const QString& filename, const QStack<int>& St)
{
    std::vector<int> original;

    for (const int number : St)
    {
        original.push_back(number);
    }

    std::vector<int> result = original;

    for (std::size_t i = 0; i + 1 < original.size(); ++i)
    {
        if (original[i] % 2 != 0)
        {
            ++result[i + 1];
        }
    }

    QStack<int> newStack;

    for (const int number : result)
    {
        newStack.push(number);
    }

    QFile file(filename);

    if (file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        QTextStream out(&file);
        out << "Task QStack 2:" << Qt::endl;
        out << "Result (bottom to top): ";

        for (const int number : result)
        {
            out << number << " ";
        }

        out << Qt::endl << Qt::endl;
    }

    return newStack;
}