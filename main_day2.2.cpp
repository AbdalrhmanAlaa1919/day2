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

class LinkedStack {
private:
    Node* head;

public:
    LinkedStack() {
        head = NULL;
    }

    LinkedStack(const LinkedStack&) = delete;
    LinkedStack& operator=(const LinkedStack&) = delete;

    bool isEmpty() {
        return head == NULL;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    int pop() {
        if (isEmpty()) {
            return -1;
        }
        Node* temp = head;
        int val = temp->data;
        head = head->next;
        delete temp;
        return val;
    }

    ~LinkedStack() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    LinkedStack s;
    int temp = n;

    while (temp > 1) {
        s.push(temp);
        temp--;
    }

    long long fact = 1;
    while (!s.isEmpty()) {
        fact = fact * s.pop();
    }

    cout << n << "! = " << fact << endl;
    return 0;
}
