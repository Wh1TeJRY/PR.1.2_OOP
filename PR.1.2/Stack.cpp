#include "pch.h"
#include "Stack.h"
#include <iostream>

using namespace std;

void Stack::Init() {
    Clear(); // Якщо в стеку щось було, очищуємо
    top = nullptr;
}

void Stack::Push(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

int Stack::Pop() {
    if (IsEmpty()) {
        cout << "Помилка: Стек порожній!" << endl;
        return -1;
    }
    Node* temp = top;
    int value = temp->data;
    top = top->next;
    delete temp;
    return value;
}

void Stack::Read() {
    int val;
    cout << "Введіть число для додавання у стек: ";
    if (!(cin >> val)) {
        cout << "Помилка введення! Очікується ціле число." << endl;
        cin.clear();
        while (cin.get() != '\n');
        return;
    }
    Push(val);
}

void Stack::Display() const {
    if (IsEmpty()) {
        cout << "Стек порожній." << endl;
        return;
    }
    Node* current = top;
    cout << "Поточний стек: ";
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

void Stack::Clear() {
    while (!IsEmpty()) {
        Pop();
    }
}

// Реалізація зовнішньої функції makeStack
Stack makeStack(int firstValue) {
    // Контроль коректності: наприклад, обмежимо значення
    if (firstValue < -9999 || firstValue > 9999) {
        cout << "КРИТИЧНА ПОМИЛКА: Недопустиме значення для makeStack!" << endl;
        exit(1);
    }
    Stack s;
    s.Init();
    s.Push(firstValue);
    return s;
}

// Функція підрахунку елементів (прохід по списку)
int countStackElements(const Stack& s) {
    int count = 0;
    auto current = s.getTop();
    while (current != nullptr) {
        count++;
        current = current->next;
    }
    return count;
}