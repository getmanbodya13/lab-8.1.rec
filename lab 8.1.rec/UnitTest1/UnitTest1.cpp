#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 8.1.rec/lab 8.1.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRecursive
{
    TEST_CLASS(UnitTestRecursive)
    {
    public:
        TEST_METHOD(TestCountSymbols)
        {
            char s[] = "B-A-S-I-C!!! ABC";
            Assert::AreEqual(8, CountSymbols(s, "BASIC", 0));
        }

        TEST_METHOD(TestChangeRec)
        {
            char s[] = "MY_BASIC_PROG";
            char result[100];
            Change(result, s, result, 0);
            Assert::AreEqual("MY_Delphi_PROG", result);
        }
    };
}