#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6_1/lab6_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int t[6] = { 10, 5, 2, -5, 20, 7 };
			int size = 6;
			int count = 0;
			int sum = 0;
			int expected_count = 3;
			int expected_sum = 14;
			int expected_array[6] = { 10, 0, 0, -5, 20, 0 };

			process(t, size, count, sum);

			Assert::AreEqual(expected_sum, sum);
			Assert::AreEqual(expected_count, count);

			
		}
	};
}
