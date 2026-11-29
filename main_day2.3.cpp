#include <iostream>
using namespace std;

class CircularQueue {
private:
    int arr[5];
    int capacity;
    int frontIdx;
    int rearIdx;

public:
    CircularQueue() {
        capacity = 5;
        frontIdx = -1;
        rearIdx = -1;
    }

    bool empty() {
        return frontIdx == -1;
    }

    bool full() {
        return (rearIdx + 1) % capacity == frontIdx;
    }

    void enqueue(int value) {
        if (full()) {
            cout << "Queue is full!" << endl;
            return;
        }
        if (empty()) {
            frontIdx = 0;
            rearIdx = 0;
        } else {
            rearIdx = (rearIdx + 1) % capacity;
        }
        arr[rearIdx] = value;
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        if (frontIdx == rearIdx) {
            frontIdx = -1;
            rearIdx = -1;
        } else {
            frontIdx = (frontIdx + 1) % capacity;
        }
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return arr[frontIdx];
    }

    int back() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return arr[rearIdx];
    }

    int size() {
        if (empty()) {
            return 0;
        }
        if (rearIdx >= frontIdx) {
            return rearIdx - frontIdx + 1;
        }
        return (capacity - frontIdx) + (rearIdx + 1);
    }
};

int main() {
    CircularQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;
    cout << "Size: " << q.size() << ", Full: " << q.full() << endl;

    q.dequeue();
    q.dequeue();

    q.enqueue(60);
    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;
    cout << "Size: " << q.size() << endl;

    return 0;
}
