#ifndef LIST_H
#define LIST_H

#include <QFile>
#include <QList>
#include <QDebug>

#include <type_traits>
#include <stdexcept>

template<typename T>
class List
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
    List();
    ~List();

    List(const List&) = delete;
    List& operator=(const List&) = delete;

    void removeAt(int index);
    void pop_back();
    void pop_front();

    void insert(const T& data, int index);
    void push_back(const T& data);
    void push_front(const T& data);

    T GetFirst() const;
    T GetLast() const;

    void clear();
    int GetSize() const;

    void Print(const QString& filename) const;
    void Fill(int N);
    int Josephus(const QString& filename, int M, int StartPos);
    void TaskList(const QString& filename) const;

    T& operator[](int index);
    const T& operator[](int index) const;
};

void ReadList(const QString& filename, List<int>& L);
void ReadQList(const QString& filename, QList<int>& L);

void PrintQList(const QString& filename, const QList<int>& L);
QList<int> FillQList(QList<int> L, int N);
int JosephusQList(const QString& filename, QList<int> L, int M, int StartPos);
QList<int> TaskQList(const QString& filename, const QList<int>& L);

template<typename T>
List<T>::List()
    : Size(0), head(nullptr)
{
}

template<typename T>
List<T>::~List()
{
    clear();
}

template<typename T>
void List<T>::removeAt(int index)
{
    if (index < 0 || index >= Size)
    {
        return;
    }

    if (index == 0)
    {
        pop_front();
        return;
    }

    Node* previous = head;

    for (int i = 0; i < index - 1; ++i)
    {
        previous = previous->pNext;
    }

    Node* toDelete = previous->pNext;
    previous->pNext = toDelete->pNext;

    delete toDelete;
    --Size;
}

template<typename T>
void List<T>::pop_back()
{
    if (Size > 0)
    {
        removeAt(Size - 1);
    }
}

template<typename T>
void List<T>::pop_front()
{
    if (head == nullptr)
    {
        return;
    }

    Node* temp = head;
    head = head->pNext;

    delete temp;
    --Size;
}

template<typename T>
void List<T>::insert(const T& data, int index)
{
    if (index < 0 || index > Size)
    {
        return;
    }

    if (index == 0)
    {
        push_front(data);
        return;
    }

    Node* previous = head;

    for (int i = 0; i < index - 1; ++i)
    {
        previous = previous->pNext;
    }

    previous->pNext = new Node(data, previous->pNext);
    ++Size;
}

template<typename T>
void List<T>::push_back(const T& data)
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
void List<T>::push_front(const T& data)
{
    head = new Node(data, head);
    ++Size;
}

template<typename T>
T List<T>::GetFirst() const
{
    if (head == nullptr)
    {
        throw std::out_of_range("List is empty");
    }

    return head->data;
}

template<typename T>
T List<T>::GetLast() const
{
    if (head == nullptr)
    {
        throw std::out_of_range("List is empty");
    }

    Node* current = head;

    while (current->pNext != nullptr)
    {
        current = current->pNext;
    }

    return current->data;
}

template<typename T>
void List<T>::clear()
{
    while (head != nullptr)
    {
        pop_front();
    }
}

template<typename T>
int List<T>::GetSize() const
{
    return Size;
}

template<typename T>
void List<T>::Print(const QString& filename) const
{
    QFile file(filename);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qWarning() << "Cannot open file:" << filename;
        return;
    }

    QTextStream out(&file);
    out << "Your List: ";

    Node* current = head;

    while (current != nullptr)
    {
        out << current->data << " ";
        current = current->pNext;
    }

    out << Qt::endl;
}

template<typename T>
void List<T>::Fill(int N)
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        clear();

        for (int i = 1; i <= N; ++i)
        {
            push_back(i);
        }
    }
}

template<typename T>
int List<T>::Josephus(const QString& filename, int M, int StartPos)
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        const int initialSize = Size;

        if (initialSize == 0 || M <= 0 ||
            StartPos < 1 || StartPos > initialSize)
        {
            return -1;
        }

        int currentPosition = StartPos - 1;

        while (Size > 1)
        {
            currentPosition = (currentPosition + M - 1) % Size;

            removeAt(currentPosition);
        }

        const int survivor = GetFirst();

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
}

template<typename T>
void List<T>::TaskList(const QString& filename) const
{
    if constexpr (!std::is_same_v<T, int>)
    {
        throw std::runtime_error("This operation is available only for int");
    }
    else
    {
        List<int> result;

        Node* current = head;

        while (current != nullptr)
        {
            if (current->pNext != nullptr &&
                current->data % 2 != 0 &&
                current->pNext->data % 2 != 0)
            {
                result.push_back(current->pNext->data);
                result.push_back(current->data);

                current = current->pNext->pNext;
            }
            else
            {
                result.push_back(current->data);
                current = current->pNext;
            }
        }

        QFile file(filename);

        if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
        {
            qWarning() << "Cannot open file:" << filename;
            return;
        }

        QTextStream out(&file);
        out << "Task List: " << Qt::endl;
        out << "Result: ";

        for (int i = 0; i < result.GetSize(); ++i)
        {
            out << result[i] << " ";
        }

        out << Qt::endl << Qt::endl;
    }
}

template<typename T>
T& List<T>::operator[](int index)
{
    if (index < 0 || index >= Size)
    {
        throw std::out_of_range("List index out of range");
    }

    Node* current = head;

    for (int i = 0; i < index; ++i)
    {
        current = current->pNext;
    }

    return current->data;
}

template<typename T>
const T& List<T>::operator[](int index) const
{
    if (index < 0 || index >= Size)
    {
        throw std::out_of_range("List index out of range");
    }

    Node* current = head;

    for (int i = 0; i < index; ++i)
    {
        current = current->pNext;
    }

    return current->data;
}

#endif