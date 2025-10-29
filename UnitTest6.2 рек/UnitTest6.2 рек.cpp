#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(ArrayTests)
    {
    public:

        void Inverse(int* a, int n, int i = 0)
        {
            if (i >= n - 1) return;
            int tmp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = tmp;
            Inverse(a, n, i + 2);
        }

        TEST_METHOD(TestInverse)
        {
            int arr[6] = { 1, 2, 3, 4, 5, 6 };
            Inverse(arr, 6);

            int expected[6] = { 2, 1, 4, 3, 6, 5 };

            for (int i = 0; i < 6; i++)
            {
                Assert::AreEqual(expected[i], arr[i]);
            }
        }
    };
}
