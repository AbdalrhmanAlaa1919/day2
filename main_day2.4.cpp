#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class LinkedQueue {
private:
    Node* frontPtr;
    Node* rearPtr;

public:
    LinkedQueue() {
        frontPtr = NULL;
        rearPtr = NULL;
    }

    LinkedQueue(const LinkedQueue&) = delete;
    LinkedQueue& operator=(const LinkedQueue&) = delete;

    bool empty() {
        return frontPtr == NULL;
    }

    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (empty()) {
            frontPtr = newNode;
            rearPtr = newNode;
        } else {
            rearPtr->next = newNode;
            rearPtr = newNode;
        }
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }

        Node* temp = frontPtr;
        frontPtr = frontPtr->next;

        if (frontPtr == NULL) {
            rearPtr = NULL;
        }

        delete temp;
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return frontPtr->data;
    }

    int back() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return rearPtr->data;
    }

    int size() {
        int s = 0;
        Node* temp = frontPtr;
        while (temp != NULL) {
            s++;
            temp = temp->next;
        }
        return s;
    }

    void clear() {
        while (frontPtr != NULL) {
            Node* temp = frontPtr;
            frontPtr = frontPtr->next;
            delete temp;
        }
        rearPtr = NULL;
    }

    ~LinkedQueue() {
        clear();
    }
};

int main() {
    LinkedQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;
    cout << "Size: " << q.size() << endl;

    q.dequeue();
    cout << "Front after dequeue: " << q.front() << endl;

    q.clear();
    cout << "Size after clear: " << q.size() << endl;
    q.dequeue();

    return 0;
}
