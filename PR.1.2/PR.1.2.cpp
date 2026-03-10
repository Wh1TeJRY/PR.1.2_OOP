#include <iostream>
#include <Windows.h>
#include "Stack.h"

using namespace std;

int main() {

    SetConsoleCP(65001);
	SetConsoleOutputCP(65001);  

    // Створення об'єкта через зовнішню функцію
    Stack s1 = makeStack(100);

    s1.Push(200);
    s1.Push(300);

    s1.Display();
    cout << "Кількість елементів: " << countStackElements(s1) << endl;

    cout << "\nВилучаємо елемент: " << s1.Pop() << endl;
    s1.Display();

    cout << "\nДодамо елемент вручну:" << endl;
    s1.Read();
    s1.Display();

    cout << "Підсумкова кількість: " << countStackElements(s1) << endl;

    return 0;
}