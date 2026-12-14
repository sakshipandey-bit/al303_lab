#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertBeg(int x) {
    Node* n = new Node;
    n->data = x;
    n->next = head;
    head = n;
}

void insertEnd(int x) {
    Node* n = new Node;
    n->data = x;
    n->next = NULL;

    if(!head) {
        head = n;
        return;
    }

    Node* t = head;
    while(t->next) t = t->next;
    t->next = n;
}

void del(int x) {
    Node *t = head, *p = NULL;

    while(t && t->data != x) {
        p = t;
        t = t->next;
    }

    if(!t) return;
    if(!p) head = t->next;
    else p->next = t->next;
    delete t;
}

void display() {
    for(Node* t = head; t; t = t->next)
        cout << t->data << " ";
}

int main() {
    insertEnd(20);
    insertBeg(10);
    insertEnd(30);
    insertEnd(40);

    display();
    del(30);

    cout << "\nAfter Deletion: ";
    display();
    return 0;
}