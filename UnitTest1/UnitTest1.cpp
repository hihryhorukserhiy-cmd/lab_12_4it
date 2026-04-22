#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_12_4it/lab_12_4it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Elem* L = NULL;
			Insert(L, 10);
			Insert(L, 20);
			Insert(L, -5);
			Insert(L, 0);
			Insert(L, -2);

			int result = Count(L);
			Assert::AreEqual(2, result);
			while (L != NULL)
				Remove(L);
			
		}
	};
}
