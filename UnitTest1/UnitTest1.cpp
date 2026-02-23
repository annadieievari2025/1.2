#include "pch.h"
#include "CppUnitTest.h"

#include "../1.2/Counter.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CounterUnitTests
{
    TEST_CLASS(CounterIncrementTests)
    {
    public:
        TEST_METHOD(TestIncrementNormal)
        {
            Counter c;
            c.Init(0, 10, 5);
            c.Increment();
            Assert::AreEqual(6, c.getCurrent());
        }
    };
}