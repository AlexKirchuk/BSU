#ifndef STACK_H
#define STACK_H

#include <QFile>
#include <QStack>
#include <QString>
#include <QDebug>

#include <type_traits>
#include <stdexcept>
#include <vector>

template<typename T>
class Stack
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

public:
    Stack();
    ~Stack();

    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;

    void pop();
    void push(const T& data);

    T top() const;

    void clear();
    int GetSize() const;
    bool empty() const;

    void Print(const QString& filename) const;
    void TaskStack1(const QString& filename) const;
    void TaskStack2(const QString& filename) const;
};

void ReadStack(const QString& filename, Stack<int>& St);
void ReadQStack(const QString& filename, QStack<int>& St);

void PrintQStack(const QString& filename, const QStack<int>& St);
void TaskQStack1(const QString& filename, const QStack<int>& St);
QStack<int> TaskQStack2(const QString& filename, const QStack<int>& St);

template<typename T>
Stack<T>::Stack()
    : Size(0), head(nullptr)
{
}

template<typename T>
Stack<T>::~Stack()
{
    clear();
}

template<typename T>
void Stack<T>::push(const T& data)
{
    Node* newNode = new Node(data);

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node* current = head;

        while (current->pNext != nullptr)
        {
            current = current->pNext;
        }

        current->pNext = newNode;
    }

    ++Size;
}

template<typename T>
void Stack<T>::pop()
{
    if (head == nullptr)
    {
        return;
    }

    if (head->pNext == nullptr)
    {
        delete head;
        head = nullptr;
        --Size;
        return;
    }

    Node* previous = head;

    while (previous->pNext->pNext != nullptr)
    {
        previous = previous->pNext;
    }

    delete previous->pNext;
    previous->pNext = nullptr;

    --Size;
}

template<typename T>
T Stack<T>::top() const
{
    if (head == nullptr)
    {
        throw std::out_of_range("Stack is empty");
    }

    Node* current = head;

    while (current->pNext != nullptr)
    {
        current = current->pNext;
    }

    return current->data;
}

template<typename T>
void Stack<T>::clear()
{
    while (Size > 0)
    {
        pop();
    }
}

template<typename T>
int Stack<T>::GetSize() const
{
    return Size;
}

template<typename T>
bool Stack<T>::empty() const
{
    return Size == 0;
}

template<typename T>
void Stack<T>::Print(const QString& filename) const
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your Stack (bottom to top): ";

    Node* current = head;

    while (current != nullptr)
    {
        out << current->data << " ";
        current = current->pNext;
    }

    out << Qt::endl;
}

template<typename T>
void Stack<T>::TaskStack1(const QString& filename) const
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        int count = 0;

        Node* left = head;

        if (left != nullptr)
        {
            Node* center = left->pNext;

            while (center != nullptr && center->pNext != nullptr)
            {
                Node* right = center->pNext;

                if (left->data == right->data)
                {
                    ++count;
                }

                left = center;
                center = right;
            }
        }

        QFile file(filename);

        if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
        {
            qWarning() << "Cannot open file:" << filename;
            return;
        }

        QTextStream out(&file);
        out << "Task Stack 1:" << Qt::endl;
        out << "Elements with equal neighbors: " << count << Qt::endl << Qt::endl;
    }
}

template<typename T>
void Stack<T>::TaskStack2(const QString& filename) const
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        std::vector<int> original;
        Node* current = head;

        while (current != nullptr)
        {
            original.push_back(current->data);
            current = current->pNext;
        }

        std::vector<int> result = original;

        for (std::size_t i = 0; i + 1 < original.size(); ++i)
        {
            if (original[i] % 2 != 0)
            {
                ++result[i + 1];
            }
        }

        Stack<int> newStack;

        for (const int number : result)
        {
            newStack.push(number);
        }

        QFile file(filename);

        if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
        {
            qWarning() << "Cannot open file:" << filename;
            return;
        }

        QTextStream out(&file);
        out << "Task Stack 2:" << Qt::endl;
        out << "Result (bottom to top): ";

        for (const int number : result)
        {
            out << number << " ";
        }

        out << Qt::endl << Qt::endl;
    }
}

#endif