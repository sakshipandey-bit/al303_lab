
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x) {
    Node* n = new Node;
    n->data = x;
    n->next = top;
    top = n;
}

void pop() {
    if (top == NULL)
        cout << "Underflow\n";
    else {
        cout << "Deleted: " << top->data << endl;
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

void display() {
    Node* temp = top;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    display();
    pop();
    display();

    return 0;
}
