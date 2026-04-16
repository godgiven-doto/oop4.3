#include "pch.h"
#include "CppUnitTest.h"
#include "../oop4.3/Hex.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab43Tests {
    TEST_CLASS(LongArithmeticTests) {
public:
    TEST_METHOD(TestHexAddition) {
        Hex h1("A"); // 10
        Hex h2("6"); // 6
        Array* res = h1.add(&h2);
        // A + 6 = 16 (Dec) = 10 (Hex)
        Assert::AreEqual(0, (int)(*res)[0]);
        Assert::AreEqual(1, (int)(*res)[1]);
        delete res;
    }
    };
}