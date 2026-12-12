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

class Queue {
    Node *front;
    Node *rear; 

public:
    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    void enqueue(int value) {
        Node *newNode = new Node(value);

        if (rear == nullptr) {
            front = rear = newNode;
            return;
        }

        rear->next = newNode;
        rear = newNode;
    }

    bool isEmpty() {
        return (front == nullptr);
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue underflow" << endl; 
            return; 
        }

        Node *temp = front;
        front = front->next;

        if (front == nullptr) 
            rear = nullptr; 

        delete temp; 
    }

    int getFront() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl; 
            return -1;
        }

        return front->data;
    }

    int getRear() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl; 
            return -1;
        }

        return rear->data;
    }

    ~Queue() {
        while (front != nullptr)
            dequeue();
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front element: " << q.getFront() << endl; 
    cout << "Rear element: " << q.getRear() << endl; 

    q.dequeue();

    cout << "Front after dequeue: " << q.getFront() << endl; 

    return 0;
}
