
#include <iostream>
using namespace std;

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % SIZE == front)
        cout << "Overflow\n";
    else {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % SIZE;
        q[rear] = x;
    }
}

void dequeue() {
    if (front == -1)
        cout << "Underflow\n";
    else {
        cout << "Deleted: " << q[front] << endl;

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is Empty\n";
        return;
    }

    int i = front;
    while (true) {
        cout << q[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();
    dequeue();
    display();

    enqueue(50);
    enqueue(60);
    display();

    return 0;
}
