#include "pch.h"
#include "CppUnitTest.h"
#include "..\№3.3 (іт)\Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33іт
{
    TEST_CLASS(UnitTest33іт)
    {
    public:

        TEST_METHOD(TestMethod_CountOccurrences)
        {
            // 1. Створюємо список для тесту: [5, 2, 5, 1]
            Elem* L = nullptr;
            buildList(L, 1);
            buildList(L, 5);
            buildList(L, 2);
            buildList(L, 5);

            // 2. Викликаємо функцію, яку тестуємо
            int count = countElements(L, 5);

            // 3. Перевіряємо результат (очікуємо 2)
            Assert::AreEqual(2, count);

            // 4. Очищуємо пам'ять
            deleteList(L);
        }

        TEST_METHOD(TestMethod_EmptyList)
        {
            // Тест для порожнього списку
            Elem* L = nullptr;
            int count = countElements(L, 10);

            Assert::AreEqual(0, count);
        }
    };
}