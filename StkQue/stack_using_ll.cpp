#include <iostream>

using namespace std; 

struct Node {
    int data; 
    Node *next; 

    Node(int value) {
        data = value; 
        next = nullptr;
    }
};

class Stack {
private: 
    Node *top; 

public:
    Stack() {
        top = nullptr;
    }

    void push(int value) {
        Node *newNode = new Node(value);

        if (newNode == nullptr) {
            cout << "Stack overflow" << endl; 
            return;
        }

        newNode->next = top;
        top = newNode;
    }

    bool isEmpty() {
        return (top == nullptr);
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack underflow" << endl; 
            return; 
        }

        Node *temp = top;
        top = top->next;

        delete temp; 
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl; 
            return -1;
        }

        return top->data;
    }

    ~Stack() {
        while (top != nullptr) 
            pop();
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.peek() << endl; 

    s.pop();

    cout << "Top after pop: " << s.peek() << endl; 

    return 0;
}
