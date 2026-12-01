#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.1_iter/Lab6.1_iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab61iterTest
{
	TEST_CLASS(Lab61iterTest)
	{
	public:

		TEST_METHOD(TestCount)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			Assert::AreEqual(3, Count(a, n));
		}

		TEST_METHOD(TestSum)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			Assert::AreEqual(-2, Sum(a, n));
		}

		TEST_METHOD(TestZero)
		{
			const int n = 6;
			int a[n] = { -4, -3, 0, 2, 5, 10 };
			int expected[n] = { 0, 0, 0, 2, 0, 10 };
			Zero(a, n);
			for (int i = 0; i < n; i++)
				Assert::AreEqual(expected[i], a[i]);
		}
	};
}