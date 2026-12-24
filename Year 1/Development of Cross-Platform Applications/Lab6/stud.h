#ifndef STUD_H
#define STUD_H

#include <QString>
#include <QFile>
#include <QDataStream>
#include <QTextStream>
#include <QDebug>

class MyException : public std::exception
{
    QString message;
public:
    MyException(const QString &msg) : message(msg) {}
    const char* what() const noexcept override
    { return message.toUtf8().constData(); }
};

struct Stud1
{
    QString Name;
    QString Addr;
    double Price;

    friend QDataStream &operator<<(QDataStream &out, const Stud1 &s)
    {
        out << s.Name << s.Addr << s.Price;
        return out;
    }

    friend QDataStream &operator>>(QDataStream &in, Stud1 &s)
    {
        in >> s.Name >> s.Addr >> s.Price;
        return in;
    }

    friend QTextStream &operator<<(QTextStream &out, const Stud1 &s)
    {
        out  << "Name: " << s.Name << " Address: " << s.Addr << " Price: "  << s.Price << " " ;
        return out;
    }

    Stud1& operator=(const Stud1 &other)
    {
        if (this != &other)
        {
            Name = other.Name;
            Addr = other.Addr;
            Price = other.Price;
        }
        return *this;
    }

    bool operator==(const Stud1& other)
    {
        return Name == other.Name &&
               Addr == other.Addr &&
               Price == other.Price;
    }

    bool operator!=(const Stud1& other)
    { return !(*this == other); }
};

struct Stud2
{
    QString Name;

    friend QDataStream &operator<<(QDataStream &out, const Stud2 &s)
    {
        out << s.Name;
        return out;
    }

    friend QDataStream &operator>>(QDataStream &in, Stud2 &s)
    {
        in >> s.Name;
        return in;
    }

    friend QTextStream &operator<<(QTextStream &out, const Stud2 &s)
    {
        out  << "Name: " << s.Name;
        return out;
    }

    Stud2& operator=(const Stud2 &other)
    {
        if (this != &other)
        { Name = other.Name; }
        return *this;
    }

    bool operator==(const Stud2& other)
    { return Name == other.Name; }

    bool operator!=(const Stud2& other)
    { return !(*this == other); }
};

struct Stud3
{
    QString Name;
    QString Addr;
    QString ControlDate;
    double Price;

    friend QDataStream &operator<<(QDataStream &out, const Stud3 &s)
    {
        out << s.Name << s.Addr << s.ControlDate << s.Price;
        return out;
    }

    friend QDataStream &operator>>(QDataStream &in, Stud3 &s)
    {
        in >> s.Name >> s.Addr >> s.ControlDate >> s.Price;
        return in;
    }

    friend QTextStream &operator<<(QTextStream &out, const Stud3 &s)
    {
        out  << "Name: " << s.Name << " Address: " << s.Addr << " Control Date: " << s.ControlDate << " Price: "  << s.Price << " " ;
        return out;
    }

    Stud3& operator=(const Stud3 &other)
    {
        if (this != &other)
        {
            Name = other.Name;
            Addr = other.Addr;
            ControlDate = other.ControlDate;
            Price = other.Price;
        }
        return *this;
    }

    bool operator==(const Stud3& other)
    {
        return Name == other.Name &&
               Addr == other.Addr &&
               ControlDate == other.ControlDate &&
               Price == other.Price;
    }

    bool operator!=(const Stud3& other)
    { return !(*this == other); }
};

template <typename T>
class STUD
{
    T *M = nullptr;
    int count = 0;
    static int capacity;
public:
    STUD()
    { M = new T[capacity]; }

    STUD(int count)
    {
        if (count >= capacity) throw MyException("Initial count exceeds maximum capacity.");
        M = new T[capacity];
        this->count = count;
    }

    STUD(const STUD &other)
    {
        count = other.count;
        M = new T[capacity];
        for (int i = 0; i < count; ++i) M[i] = other.M[i];
    }

    ~STUD()
    { delete[] M; }

    void WriteToDataFile(const QString &filename)
    {
        QFile file(filename);
        if (!file.open(QIODevice::WriteOnly)) qWarning() << "Failed to open file: " << filename;
        QDataStream out(&file);
        for (int i = 0; i < count; ++i) out << M[i];
        file.close();
        qDebug() << "File written: " << filename;
    }

    bool ReadFromDataFile(const QString &filename)
    {
        QFile file(filename);
        if (!file.open(QIODevice::ReadOnly))
        {
            qWarning() << "Failed to open file: " << filename;
            return false;
        }
        QDataStream in(&file);
        T s;
        while (!in.atEnd())
        {
            if (count >= capacity) throw MyException("Exceeded maximum capacity while reading from data file.");
            in >> s;
            M[count++] = s;
        }
        file.close();
        qDebug() << "File read: " << filename;
        return true;
    }

    void WriteToTextFile(const QString &filename)
    {
        QFile file(filename);
        if (!file.open(QIODevice::WriteOnly)) qWarning() << "Failed to open file: " << filename;
        QTextStream out(&file);
        for (int i = 0; i < count; ++i) out << M[i] << Qt::endl;
        file.close();
        qDebug() << "File written: " << filename;
    }

    int GetCount() { return count; }

    void push(const T& obj)
    {
        if (count >= capacity) throw MyException("Exceeded capacity in push.");
        M[count++] = obj;
    }

    void remove(int index)
    {
        if (index < 0 || index >= count) throw MyException("Invalid index in removeAt.");
        for (int i = index; i < count - 1; ++i)
        { M[i] = M[i + 1]; }
        --count;
    }

    void set(int index, const T& obj)
    {
        if (index < 0 || index >= count) throw MyException("Invalid index in setAt.");
        M[index] = obj;
    }

    void clear()
    {
        for (int i = 0; i < count; ++i) M[i] = T();
        count = 0;
    }

    T* begin() { return M; }
    T* end() { return M + count; }

    STUD& operator=(const STUD &other)
    {
        if (this == &other) return *this;
        delete[] M;
        count = other.count;
        M = new T[capacity];
        for (int i = 0; i < count; ++i) M[i] = other.M[i];
        return *this;
    }

    T& operator[](int index)
    { return M[index]; }

    friend QDataStream& operator<<(QDataStream &out, const STUD &s)
    {
        for (int i = 0; i < s.count; ++i) out << s.M[i];
        return out;
    }

    friend QDataStream& operator>>(QDataStream &in, STUD &s)
    {
        T st;
        while (!in.atEnd())
        {
            if (s.count >= capacity) throw MyException("Exceeded maximum capacity while reading from data file.");
            in >> st;
            s.M[s.count++] = st;
        }
        return in;
    }

    friend QTextStream& operator<<(QTextStream &out, const STUD &s)
    {
        for (int i = 0; i < s.count; ++i) out << s.M[i] << Qt::endl;
        return out;
    }
};

template<typename T>
int STUD<T>::capacity = 100;

#endif // STUD_H
