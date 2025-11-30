#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.3.1/Source.cpp" // підключаємо функції

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ArrayTests
{
    TEST_CLASS(IterationTests)
    {
    public:

        TEST_METHOD(FormArrayIntTest)
        {
            const int N = 5;
            int arr[N];
            FormArrayInt(arr, N, 10, 99);

            for (int i = 0; i < N; i++) {
                Assert::IsTrue(arr[i] >= 10 && arr[i] <= 99);
            }
        }

        TEST_METHOD(FormArrayTemplateIntTest)
        {
            const int N = 5;
            int arr[N];
            FormArray(arr, N, 10, 99);

            for (int i = 0; i < N; i++) {
                Assert::IsTrue(arr[i] >= 10 && arr[i] <= 99);
            }
        }

    };
}
