#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_9_2_1/macros.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest921
{
    TEST_CLASS(UnitTest921)
    {
    public:
        TEST_METHOD(TestMacrosBranchZGreater1)
        {
            double x = 5.0, y = 2.0, z = 2.0;
            // min((5 - 2)^2, 5 - 2) = min(9, 3) = 3
            double expected = 3.0;
            double actual = MIN(SQR(x - z), x - y);
            Assert::AreEqual(expected, actual, 0.0001);
        }

        TEST_METHOD(TestMacrosBranchZLessOrEqual1)
        {
            double x = 5.0, y = 4.0, z = 0.0;
            // max(5 - 4, 4 - 0) = max(1, 4) = 4
            double expected = 4.0;
            double actual = MAX(x - y, y - z);
            Assert::AreEqual(expected, actual, 0.0001);
        }
    };
}