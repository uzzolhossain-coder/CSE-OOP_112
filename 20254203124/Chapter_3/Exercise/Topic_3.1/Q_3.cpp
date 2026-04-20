//“Using the queue class from Chapter 2, Section 2.1, Exercise 1,
//show how one queue can be assigned to another when dynamic memory is used.”
#include <iostream>
using namespace std;

class queue {
    int *q;       // dynamic memory
    int head, tail;
    int size;

public:
    // Constructor
    queue(int s = 100) {  // default size 100
        size = s;
        q = new int[size];
        head = tail = 0;
    }

    // Copy constructor (deep copy)
    queue(const queue &other) {
        size = other.size;
        head = other.head;
        tail = other.tail;
        q = new int[size];
        for (int i = 0; i < size; i++)
            q[i] = other.q[i];
    }

    // Assignment operator (deep copy)
    queue& operator=(const queue &other) {
        if (this != &other) {        // self-assignment check
            delete[] q;              // old memory free
            size = other.size;
            head = other.head;
            tail = other.tail;
            q = new int[size];
            for (int i = 0; i < size; i++)
                q[i] = other.q[i];  // copy content
        }
        return *this;
    }

    // Destructor
    ~queue() {
        delete[] q;
    }

    // Enqueue
    void enqueue(int num) {
        if ((tail + 1) % size == head) {
            cout << "Queue is full!" << endl;
            return;
        }
        q[tail] = num;
        tail = (tail + 1) % size;
    }

    // Dequeue
    int dequeue() {
        if (head == tail) {
            cout << "Queue is empty!" << endl;
            return 0;
        }
        int val = q[head];
        head = (head + 1) % size;
        return val;
    }

    // Display
    void display() {
        int i = head;
        cout << "Queue elements: ";
        while (i != tail) {
            cout << q[i] << " ";
            i = (i + 1) % size;
        }
        cout << endl;
    }
};


int main() {
    queue q1(10);
    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);

    cout << "q1: ";
    q1.display();

    // Copy constructor
    queue q2 = q1;
    cout << "q2 (copy of q1): ";
    q2.display();

    // Assignment operator
    queue q3(10);
    q3.enqueue(100);
    q3 = q1;
    cout << "q3 (assigned from q1): ";
    q3.display();

    return 0;
}