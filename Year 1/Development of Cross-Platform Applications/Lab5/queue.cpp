#include "queue.h"

void ReadQueue(const QString& filename, Queue<int>& Q)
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

        Q.push(number);
    }
}

void ReadQQueue(const QString& filename, QQueue<int>& Q)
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

        Q.enqueue(number);
    }
}

void PrintQQueue(const QString& filename, const QQueue<int>& Q)
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your QQueue: ";

    for (const int number : Q)
    {
        out << number << " ";
    }

    out << Qt::endl;
}

QQueue<int> FillQQueue(QQueue<int> Q, int n)
{
    for (int i = 0; i < n; ++i)
    {
        Q.enqueue(std::rand() % 9000 + 1000);
    }

    return Q;
}

void TaskQQueue1(const QString& filename, QQueue<int> Q, int m, int k, int x)
{
    constexpr int maxSignals = 10000;

    int mySignals = 0;
    bool found = false;

    if (m > 0)
    {
        while (mySignals < maxSignals && !found && !Q.isEmpty())
        {
            ++mySignals;

            for (int i = 0; i < m && !Q.isEmpty(); ++i)
            {
                if (Q.head() == x)
                {
                    found = true;
                }

                Q.dequeue();

                if (found)
                {
                    break;
                }
            }

            if (!found)
            {
                Q = FillQQueue(Q, k);
            }
        }
    }

    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Task QQueue 1:" << Qt::endl;

    if (found)
    {
        out << "Machine " << x << " crosses the intersection after "
            << mySignals << " signal changes." << Qt::endl;
    }
    else
    {
        out << "Machine " << x << " was not found within "
            << maxSignals << " signal changes." << Qt::endl;
    }

    out << Qt::endl;
}