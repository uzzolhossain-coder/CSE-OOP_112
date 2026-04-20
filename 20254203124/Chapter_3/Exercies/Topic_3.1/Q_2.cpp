#include <iostream>
using namespace std;

class queue {
    int q[100];
    int head, tail;

public:
    // Constructor
    queue() {
        head = 0;
        tail = 0;
    }

    // Function to enqueue
    void enqueue(int num) {
        if ((tail + 1) % 100 == head) {
            cout << "Queue is full!" << endl;
            return;
        }
        q[tail] = num;
        tail = (tail + 1) % 100;
    }

    // Function to dequeue
    int dequeue() {
        if (head == tail) {
            cout << "Queue is empty!" << endl;
            return 0;
        }
        int val = q[head];
        head = (head + 1) % 100;
        return val;
    }

    // Display function
    void display() {
        int i = head;
        cout << "Queue elements: ";
        while (i != tail) {
            cout << q[i] << " ";
            i = (i + 1) % 100;
        }
        cout << endl;
    }
};

int main() {
    queue q1;
    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);

    cout << "q1: ";
    q1.display();

    // Method 1: Copy at creation (copy constructor used)
    queue q2 = q1;
    cout << "q2 (copy of q1): ";
    q2.display();

    // Method 2: Assign to existing queue
    queue q3;
    q3.enqueue(100); // some initial value
    q3 = q1;         // assignment
    cout << "q3 (assigned from q1): ";
    q3.display();

    return 0;
}