#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB12.2rec/LAB12.2rec.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestNegativeCount)
		{
			Elem* L = new Elem{ nullptr, -1 };
			L->link = new Elem{ nullptr, 5 };
			L->link->link = new Elem{ nullptr, -3 };
			L->link->link->link = new Elem{ nullptr, 7 };
			L->link->link->link->link = new Elem{ nullptr, -10 };

			int result = AmountNegativeElementsRec(L);

			Assert::AreEqual(3, result);

			DeleteRec(L);
		}

		TEST_METHOD(TestNoNegative)
		{
			Elem* L = new Elem{ nullptr, 1 };
			L->link = new Elem{ nullptr, 2 };
			L->link->link = new Elem{ nullptr, 3 };

			int result = AmountNegativeElementsRec(L);

			Assert::AreEqual(0, result);

			DeleteRec(L);
		}

		TEST_METHOD(TestAllNegative)
		{
			Elem* L = new Elem{ nullptr, -1 };
			L->link = new Elem{ nullptr, -2 };
			L->link->link = new Elem{ nullptr, -3 };

			int result = AmountNegativeElementsRec(L);

			Assert::AreEqual(3, result);

			DeleteRec(L);
		}

		TEST_METHOD(TestEmptyList)
		{
			Elem* L = nullptr;

			int result = AmountNegativeElementsRec(L);

			Assert::AreEqual(0, result);
		}
	};
}
