// Stack.h
#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

template <class T>
class Stack
{
private:
    T* data;          // динамічний масив
    int capacity;     // максимальний розмір стеку
    int topIndex;     // індекс верхнього елемента

public:

    // 🔹 Конструктор
    Stack(int size = 10)
    {
        if (size <= 0)
            throw invalid_argument("Invalid stack size");

        capacity = size;
        data = new T[capacity];
        topIndex = -1;
    }

    // 🔹 Конструктор копіювання
    Stack(const Stack& other)
    {
        capacity = other.capacity;
        topIndex = other.topIndex;

        data = new T[capacity];

        for (int i = 0; i <= topIndex; i++)
        {
            data[i] = other.data[i];
        }
    }

    // 🔹 Деструктор
    ~Stack()
    {
        delete[] data;
    }

    // 🔹 Оператор присвоєння
    Stack& operator=(const Stack& other)
    {
        if (this != &other)
        {
            delete[] data;

            capacity = other.capacity;
            topIndex = other.topIndex;

            data = new T[capacity];

            for (int i = 0; i <= topIndex; i++)
            {
                data[i] = other.data[i];
            }
        }

        return *this;
    }

    // 🔹 Додавання елемента
    void push(const T& value)
    {
        if (isFull())
            throw overflow_error("Stack overflow");

        data[++topIndex] = value;
    }

    // 🔹 Видалення елемента
    void pop()
    {
        if (isEmpty())
            throw underflow_error("Stack underflow");

        topIndex--;
    }

    // 🔹 Верхній елемент
    T top() const
    {
        if (isEmpty())
            throw logic_error("Stack is empty");

        return data[topIndex];
    }

    // 🔹 Перевірка порожності
    bool isEmpty() const
    {
        return topIndex == -1;
    }

    // 🔹 Перевірка заповнення
    bool isFull() const
    {
        return topIndex == capacity - 1;
    }

    // 🔹 Кількість елементів
    int size() const
    {
        return topIndex + 1;
    }

    // 🔹 Вивід стеку
    template <class U>
    friend ostream& operator<<(ostream& out, const Stack<U>& s);
};



// 🔹 Перевантаження <<
template <class U>
ostream& operator<<(ostream& out, const Stack<U>& s)
{
    if (s.isEmpty())
    {
        out << "Stack is empty";
        return out;
    }

    out << "Stack: ";

    for (int i = s.topIndex; i >= 0; i--)
    {
        out << s.data[i] << " ";
    }

    return out;
}