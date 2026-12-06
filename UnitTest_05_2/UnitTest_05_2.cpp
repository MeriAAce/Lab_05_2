#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_2/Functions.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest052
{
    TEST_CLASS(UnitTest052)
    {
    public:

        TEST_METHOD(TestFunctionA)
        {
            double a = 1.0;
            A(2.0, 1, a);
            Assert::AreEqual(-0.666667, a, 0.0001);
        }

        TEST_METHOD(TestFunctionS)
        {
            int n = 0;
            double s = 0.0;
            S(0.0, 0.0001, n, s);
            Assert::AreEqual(1.0, s, 0.0001);
        }
    };
}