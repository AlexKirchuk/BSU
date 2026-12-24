#include <QCoreApplication>
#include <QList>

#include <cstdlib>
#include <ctime>

#include "list.h"
#include "stack.h"
#include "queue.h"

int main(int argc, char* argv[])
{
    QCoreApplication a(argc, argv);

    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    const QStringList outputFiles =
    {
        "OutputList.txt",
        "OutputQList.txt",
        "OutputStack.txt",
        "OutputQStack.txt",
        "OutputQueue.txt",
        "OutputQQueue.txt"
    };

    for (const QString& filename : outputFiles)
    {
        QFile::remove(filename);
    }

    List<int> L1, L2;
    QList<int> QL1, QL2;

    Stack<int> St1, St2;
    QStack<int> QSt1, QSt2;

    Queue<int> Q1;
    QQueue<int> QQ1;

    constexpr int N = 4;
    constexpr int M = 9;
    constexpr int StartPos = 1;

    constexpr int n = 30;
    constexpr int m = 10;
    constexpr int k = 10;
    constexpr int x = 9421;

    // LIST

    L1.Fill(N);
    L1.Print("OutputList.txt");
    L1.Josephus("OutputList.txt", M, StartPos);

    ReadList("InputList.txt", L2);
    L2.Print("OutputList.txt");
    L2.TaskList("OutputList.txt");

    // QLIST

    QL1 = FillQList(QL1, N);
    PrintQList("OutputQList.txt", QL1);
    JosephusQList("OutputQList.txt", QL1, M, StartPos);

    ReadQList("InputList.txt", QL2);
    PrintQList("OutputQList.txt", QL2);

    const QList<int> QL2n = TaskQList("OutputQList.txt", QL2);
    PrintQList("OutputQList.txt", QL2n);

    // STACK

    ReadStack("InputStack.txt", St1);
    St1.Print("OutputStack.txt");
    St1.TaskStack1("OutputStack.txt");

    ReadStack("InputStack.txt", St2);
    St2.Print("OutputStack.txt");
    St2.TaskStack2("OutputStack.txt");

    // QSTACK

    ReadQStack("InputStack.txt", QSt1);
    PrintQStack("OutputQStack.txt", QSt1);
    TaskQStack1("OutputQStack.txt", QSt1);

    ReadQStack("InputStack.txt", QSt2);
    PrintQStack("OutputQStack.txt", QSt2);

    const QStack<int> QSt2n = TaskQStack2("OutputQStack.txt", QSt2);
    PrintQStack("OutputQStack.txt", QSt2n);

    // QUEUE

    Q1.Fill(n);
    Q1.Print("OutputQueue.txt");
    Q1.TaskQueue1("OutputQueue.txt", m, k, x);

    // QQUEUE

    QQ1 = FillQQueue(QQ1, n);
    PrintQQueue("OutputQQueue.txt", QQ1);
    TaskQQueue1("OutputQQueue.txt", QQ1, m, k, x);

    return a.exec();
}