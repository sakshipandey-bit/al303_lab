#include <iostream>
using namespace std;

#define SIZE 5
int st[SIZE], top=-1;

void push(int x) {
    if(top==SIZE-1) cout<<"Overflow\n";
    else st[++top]=x;
}

void pop() {
    if(top==-1) cout<<"Underflow\n";
    else cout<<"Deleted: "<<st[top--]<<endl;
}

void peek() {
    if(top==-1) cout<<"Empty\n";
    else cout<<"Top: "<<st[top]<<endl;
}

void display() {
    for(int i=top;i>=0;i--)
        cout<<st[i]<<" ";
    cout<<endl;
}

int main() {
    push(10); push(20); push(30);
    display();
    peek();
    pop();
    display();
}