#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.5/Stack.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestStack
{
	TEST_CLASS(UnitTestStack)
	{
	public:
		
        // 🔹 push + top
        TEST_METHOD(PushAndTopTest)
        {
            Stack<int> s(5);

            s.push(10);
            s.push(20);

            Assert::AreEqual(20, s.top());
        }

        // 🔹 pop
        TEST_METHOD(PopTest)
        {
            Stack<int> s(5);

            s.push(1);
            s.push(2);
            s.push(3);

            s.pop();

            Assert::AreEqual(2, s.top());
        }

        // 🔹 size
        TEST_METHOD(SizeTest)
        {
            Stack<int> s(10);

            s.push(5);
            s.push(6);
            s.push(7);

            Assert::AreEqual(3, s.size());
        }

        // 🔹 isEmpty
        TEST_METHOD(IsEmptyTest)
        {
            Stack<int> s(5);

            Assert::IsTrue(s.isEmpty());

            s.push(100);

            Assert::IsFalse(s.isEmpty());
        }

        // 🔹 isFull
        TEST_METHOD(IsFullTest)
        {
            Stack<int> s(2);

            s.push(1);
            s.push(2);

            Assert::IsTrue(s.isFull());
        }

        // 🔹 overflow exception
        TEST_METHOD(OverflowExceptionTest)
        {
            Stack<int> s(2);

            s.push(1);
            s.push(2);

            Assert::ExpectException<std::overflow_error>(
                [&]()
                {
                    s.push(3);
                }
            );
        }

        // 🔹 underflow exception
        TEST_METHOD(UnderflowExceptionTest)
        {
            Stack<int> s(2);

            Assert::ExpectException<std::underflow_error>(
                [&]()
                {
                    s.pop();
                }
            );
        }

        // 🔹 top() exception
        TEST_METHOD(TopExceptionTest)
        {
            Stack<int> s(5);

            Assert::ExpectException<std::logic_error>(
                [&]()
                {
                    s.top();
                }
            );
        }

        // 🔹 copy constructor
        TEST_METHOD(CopyConstructorTest)
        {
            Stack<int> s1(5);

            s1.push(10);
            s1.push(20);

            Stack<int> s2(s1);

            Assert::AreEqual(20, s2.top());
            Assert::AreEqual(2, s2.size());
        }

        // 🔹 assignment operator
        TEST_METHOD(AssignmentOperatorTest)
        {
            Stack<int> s1(5);

            s1.push(100);
            s1.push(200);

            Stack<int> s2;

            s2 = s1;

            Assert::AreEqual(200, s2.top());
            Assert::AreEqual(2, s2.size());
        }

        // 🔹 string test
        TEST_METHOD(StringStackTest)
        {
            Stack<string> s(3);

            s.push("Hello");
            s.push("World");

            Assert::AreEqual(string("World"), s.top());
        }

        // 🔹 double test
        TEST_METHOD(DoubleStackTest)
        {
            Stack<double> s(3);

            s.push(1.5);
            s.push(2.7);

            Assert::AreEqual(2.7, s.top(), 0.001);
        }
	};
}
