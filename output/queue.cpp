#include <iostream>
using namespace std;

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// enqueue operation
void enqueue(int value) {
    if(rear == MAX - 1) {
        cout << "Queue Overflow\n";
        return;
    }

    if(front == -1)  // first insertion
        front = 0;

    rear++;
    queue[rear] = value;
    cout << value << " enqueued\n";
}

// dequeue operation
void dequeue() {
    if(front == -1 || front > rear) {
        cout << "Queue Underflow\n";
        return;
    }

    cout << queue[front] << " dequeued\n";
    front++;
}

// display queue
void display() {
    if(front == -1 || front > rear) {
        cout << "Queue empty\n";
        return;
    }

    cout << "Queue elements: ";
    for(int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    return 0;
}
