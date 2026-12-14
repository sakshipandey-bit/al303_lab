#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head=new Node;
    head->data=10;
    head->next=new Node;
    head->next->data=20;
    head->next->next=new Node;
    head->next->next->data=30;
    head->next->next->next=NULL;

    cout<<"Before: ";
    for(Node* t=head;t;t=t->next)
        cout<<t->data<<" ";

    Node *prev=NULL,*curr=head,*next=NULL;

    while(curr) {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;

    cout<<"\nAfter: ";
    for(Node* t=head;t;t=t->next)
        cout<<t->data<<" ";
}