#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6_1rec/lab6_1rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestProcess)
        {
            int a[] = { -7, 10, 3, -5, 0, -11 };
            int count = 0, sum = 0;

            process(a, count, sum, 6, 0);

            Assert::AreEqual(2, count);
            Assert::AreEqual(-18, sum);

            int exp[] = { 0, 10, 3, -5, 0, 0 };
            for (int i = 0; i < 6; i++)
                Assert::AreEqual(exp[i], a[i]);
        }
    };
}