#include "pch.h"
#include "CppUnitTest.h"
#include "../PR.1.2/Stack.h" // Вкажіть правильний шлях до вашого заголовного файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        // Тест операцій Push та Pop
        TEST_METHOD(TestPushPop)
        {
            Stack s;
            s.Init();

            s.Push(10);
            s.Push(20);

            Assert::AreEqual(2, countStackElements(s));

            // Перевіряємо принцип LIFO (Last In, First Out)
            Assert::AreEqual(20, s.Pop());
            Assert::AreEqual(10, s.Pop());

            // Після двох Pop стек має бути порожнім
            Assert::IsTrue(s.IsEmpty());
        }

        // Тест методу Init (очищення)
        TEST_METHOD(TestInitClear)
        {
            Stack s;
            s.Init();
            s.Push(1);
            s.Push(2);

            s.Init(); // Повторна ініціалізація має очистити стек

            Assert::IsTrue(s.IsEmpty());
            Assert::AreEqual(0, countStackElements(s));
        }
    };
}