#include "list.h"

void ReadList(const QString& filename, List<int>& L)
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

        L.push_back(number);
    }
}

void ReadQList(const QString& filename, QList<int>& L)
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

        L.push_back(number);
    }
}

void PrintQList(const QString& filename, const QList<int>& L)
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your QList: ";

    for (const int number : L)
    {
        out << number << " ";
    }

    out << Qt::endl;
}

QList<int> FillQList(QList<int> L, int N)
{
    L.clear();

    for (int i = 1; i <= N; ++i)
    {
        L.push_back(i);
    }

    return L;
}

int JosephusQList(const QString& filename, QList<int> L, int M, int StartPos)
{
    const int initialSize = L.size();

    if (initialSize == 0 || M <= 0 ||
        StartPos < 1 || StartPos > initialSize)
    {
        return -1;
    }

    int currentPosition = StartPos - 1;

    while (L.size() > 1)
    {
        currentPosition = (currentPosition + M - 1) % L.size();

        L.removeAt(currentPosition);
    }

    const int survivor = L.first();

    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return survivor;
    }

    QTextStream out(&file);

    out << "Josephus problem:" << Qt::endl;
    out << "N: " << initialSize << Qt::endl;
    out << "M: " << M << Qt::endl;
    out << "Starting position: " << StartPos << Qt::endl;
    out << "Last remaining person: " << survivor << Qt::endl;
    out << Qt::endl;

    return survivor;
}

QList<int> TaskQList(const QString& filename, const QList<int>& L)
{
    QList<int> result = L;

    for (int i = 0; i + 1 < result.size();)
    {
        if (result[i] % 2 != 0 && result[i + 1] % 2 != 0)
        {
            result.swapItemsAt(i, i + 1);
            i += 2;
        }
        else
        {
            ++i;
        }
    }

    QFile file(filename);

    if (file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        QTextStream out(&file);
        out << "Task QList:" << Qt::endl;
        out << "Result: ";

        for (const int number : result)
        {
            out << number << " ";
        }

        out << Qt::endl << Qt::endl;
    }

    return result;
}