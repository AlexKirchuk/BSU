#ifndef QUEUE_H
#define QUEUE_H

#include <QFile>
#include <QQueue>
#include <QDebug>

#include <type_traits>
#include <stdexcept>
#include <cstdlib>

template<typename T>
class Queue
{
private:
    class Node
    {
    public:
        T data;
        Node* pNext;

        Node(const T& data, Node* pNext = nullptr)
            : data(data), pNext(pNext)
        {
        }
    };

    int Size;
    Node* head;
    Node* tail;

public:
    Queue();
    ~Queue();

    Queue(const Queue&) = delete;
    Queue& operator=(const Queue&) = delete;

    void pop();
    void push(const T& data);

    T front() const;
    T back() const;

    void clear();
    int GetSize() const;
    bool empty() const;

    void Print(const QString& filename) const;
    void Fill(int n);
    void TaskQueue1(const QString& filename, int m, int k, int x);
};

void ReadQueue(const QString& filename, Queue<int>& Q);
void ReadQQueue(const QString& filename, QQueue<int>& Q);

void PrintQQueue(const QString& filename, const QQueue<int>& Q);
QQueue<int> FillQQueue(QQueue<int> Q, int n);
void TaskQQueue1(const QString& filename, QQueue<int> Q, int m, int k, int x);

template<typename T>
Queue<T>::Queue()
    : Size(0), head(nullptr), tail(nullptr)
{
}

template<typename T>
Queue<T>::~Queue()
{
    clear();
}

template<typename T>
void Queue<T>::push(const T& data)
{
    Node* newNode = new Node(data);

    if (tail == nullptr)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        tail->pNext = newNode;
        tail = newNode;
    }

    ++Size;
}

template<typename T>
void Queue<T>::pop()
{
    if (head == nullptr)
    {
        return;
    }

    Node* temp = head;
    head = head->pNext;

    delete temp;
    --Size;

    if (head == nullptr)
    {
        tail = nullptr;
    }
}

template<typename T>
T Queue<T>::front() const
{
    if (head == nullptr)
    {
        throw std::out_of_range("Queue is empty");
    }

    return head->data;
}

template<typename T>
T Queue<T>::back() const
{
    if (tail == nullptr)
    {
        throw std::out_of_range("Queue is empty");
    }

    return tail->data;
}

template<typename T>
void Queue<T>::clear()
{
    while (head != nullptr)
    {
        pop();
    }
}

template<typename T>
int Queue<T>::GetSize() const
{
    return Size;
}

template<typename T>
bool Queue<T>::empty() const
{
    return Size == 0;
}

template<typename T>
void Queue<T>::Print(const QString& filename) const
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your Queue: ";

    Node* current = head;

    while (current != nullptr)
    {
        out << current->data << " ";
        current = current->pNext;
    }

    out << Qt::endl;
}

template<typename T>
void Queue<T>::Fill(int n)
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        clear();

        for (int i = 0; i < n; ++i)
        {
            push(std::rand() % 9000 + 1000);
        }
    }
}

template<typename T>
void Queue<T>::TaskQueue1(const QString& filename, int m, int k, int x)
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        if (m <= 0 || k < 0 || empty())
        {
            return;
        }

        constexpr int maxSignals = 10000;

        int mySignals = 0;
        bool found = false;

        while (mySignals < maxSignals && !found)
        {
            ++mySignals;

            for (int i = 0; i < m && !empty(); ++i)
            {
                if (front() == x)
                {
                    found = true;
                }

                pop();

                if (found)
                {
                    break;
                }
            }

            if (!found)
            {
                Fill(k);
            }
        }

        QFile file(filename);

        if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
        {
            qWarning() << "Cannot open file:" << filename;
            return;
        }

        QTextStream out(&file);
        out << "Task Queue 1:" << Qt::endl;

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
}

#endif