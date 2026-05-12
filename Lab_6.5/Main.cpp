// main.cpp
#include "Stack.h"

int main()
{
    cout << "===== STACK<int> =====" << endl;

    try
    {
        Stack<int> s1(3);

        s1.push(10);
        s1.push(20);
        s1.push(30);

        cout << s1 << endl;

        cout << "Top element: " << s1.top() << endl;

        s1.pop();

        cout << "After pop: " << s1 << endl;

        // 🔥 Генерація overflow
        s1.push(40);
        s1.push(50);
    }
    catch (exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << endl;


    cout << "===== STACK<double> =====" << endl;

    try
    {
        Stack<double> s2(2);

        s2.push(1.5);
        s2.push(2.7);

        cout << s2 << endl;

        cout << "Top element: " << s2.top() << endl;

        s2.pop();

        cout << "After pop: " << s2 << endl;
    }
    catch (exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << endl;


    cout << "===== STACK<string> =====" << endl;

    try
    {
        Stack<string> s3(2);

        s3.push("Hello");
        s3.push("World");

        cout << s3 << endl;

        cout << "Top element: " << s3.top() << endl;

        s3.pop();

        cout << "After pop: " << s3 << endl;

        s3.pop();

        // 🔥 Генерація underflow
        s3.pop();
    }
    catch (exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << endl;


    cout << "===== COPY CONSTRUCTOR =====" << endl;

    try
    {
        Stack<int> original(5);

        original.push(1);
        original.push(2);
        original.push(3);

        Stack<int> copy(original);

        cout << "Original: " << original << endl;
        cout << "Copy: " << copy << endl;
    }
    catch (exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << endl;


    cout << "===== ASSIGNMENT OPERATOR =====" << endl;

    try
    {
        Stack<int> a(5);

        a.push(100);
        a.push(200);

        Stack<int> b;

        b = a;

        cout << "A: " << a << endl;
        cout << "B: " << b << endl;
    }
    catch (exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}