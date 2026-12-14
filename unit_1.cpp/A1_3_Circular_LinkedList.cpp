#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head=NULL,*last=NULL;
    int a[]={10,20,30,40}, count=0;

    for(int x:a) {
        Node* n=new Node;
        n->data=x;
        n->next=NULL;
        if(!head) head=n;
        else last->next=n;
        last=n;
    }

    last->next=head;
    Node* t=head;

    do {
        cout<<t->data<<" ";
        count++;
        t=t->next;
    } while(t!=head);

    cout<<"\nTotal Nodes: "<<count;
}