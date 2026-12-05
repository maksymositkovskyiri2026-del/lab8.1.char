#include "pch.h"
#include "CppUnitTest.h"
#pragma warning(disable : 4996)
#include "../lab8.1.char/main.cpp"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab81Char
{
	TEST_CLASS(UnitTestCount)
	{
	public:

		TEST_METHOD(EmptyString)
		{
			Assert::AreEqual(0, Count(""));
		}

		TEST_METHOD(StringShorterThanThree)
		{
			Assert::AreEqual(0, Count("a"));
			Assert::AreEqual(0, Count("ab"));
		}

		TEST_METHOD(SingleGroup)
		{
			Assert::AreEqual(1, Count("abc"));
		}

		TEST_METHOD(GroupAtBeginning)
		{
			Assert::AreEqual(1, Count("cbaxx"));
		}

		TEST_METHOD(GroupAtEnd)
		{
			Assert::AreEqual(1, Count("xxbca"));
		}

		TEST_METHOD(NoGroups)
		{
			Assert::AreEqual(0, Count("abxcaxbc"));
		}

		TEST_METHOD(UppercaseIsIgnored)
		{
			Assert::AreEqual(0, Count("ABC"));
		}

		TEST_METHOD(GroupsDoNotOverlap)
		{
			Assert::AreEqual(1, Count("aaaa"));
			Assert::AreEqual(2, Count("aaaaaa"));
		}

		TEST_METHOD(ExampleString)
		{
			Assert::AreEqual(1, Count("xabdcabcy"));
		}

		TEST_METHOD(DoesNotModifyString)
		{
			const char s[] = "xxabcyy";
			Count(s);
			Assert::AreEqual("xxabcyy", s);
		}
	};
}