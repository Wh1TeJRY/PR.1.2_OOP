#pragma once
#include <iostream>

class Stack {
private:
    struct Node {
        int data;
        Node* next;
    };
    Node* top; 

public:
    
    Stack() : top(nullptr) {}

   
    Node* getTop() const { return top; }
    void setTop(Node* newTop) { top = newTop; }

   
    void Init();
    void Read();
    void Display() const;

   
    void Push(int value); 
    int Pop();            
    bool IsEmpty() const { return top == nullptr; }

   
    void Clear();
    ~Stack() { Clear(); }
};

Stack makeStack(int firstValue);

int countStackElements(const Stack& s);