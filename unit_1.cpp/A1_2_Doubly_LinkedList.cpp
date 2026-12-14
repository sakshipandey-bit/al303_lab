#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *prev,*next;
};

int main() {
    Node *a=new Node, *b=new Node, *c=new Node;

    a->data=10; a->prev=NULL; a->next=b;
    b->data=20; b->prev=a; b->next=c;
    c->data=30; c->prev=b; c->next=NULL;

    cout<<"Forward: ";
    for(Node* t=a;t;t=t->next)
        cout<<t->data<<" ";

    cout<<"\nBackward: ";
    for(Node* t=c;t;t=t->prev)
        cout<<t->data<<" ";
}