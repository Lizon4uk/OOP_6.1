#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_6.1/Array.h"
#include "../OOP_Lab_6.1/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab61
{
	TEST_CLASS(UnitTestLab61)
	{
	public:
		
        TEST_METHOD(TestResultSize)
        {
            int n = 5;
            double arr[] = { 1.0, -2.0, 3.0, -4.0, 5.0 };
            Array result = processArray(arr, n);

            Assert::AreEqual((size_t)(n + 2), result.size());
        }

        TEST_METHOD(TestReplacePositivesWithMax)
        {
            int n = 3;
            double arr[] = { 10.0, -5.0, 20.0 };
            Array result = processArray(arr, n);

            Assert::AreEqual(20.0, result[0]);
            Assert::AreEqual(-5.0, result[1]);
            Assert::AreEqual(20.0, result[2]);
        }

        TEST_METHOD(TestSumCalculation)
        {
            int n = 2;
            double arr[] = { 10.0, -5.0 };
            Array result = processArray(arr, n);

            double expectedSum = 5.0;
            Assert::AreEqual(expectedSum, result[n]);
        }
	};
}