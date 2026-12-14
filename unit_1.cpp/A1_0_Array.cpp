#include <iostream>
using namespace std;

int main() {
    int a[10]={10,20,30,40,50}, n=5;

    cout<<"Array: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";

    int pos=2, val=25;
    for(int i=n;i>pos;i--) a[i]=a[i-1];
    a[pos]=val;
    n++;

    cout<<"\nAfter Insertion: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";

    pos=3;
    for(int i=pos;i<n-1;i++) a[i]=a[i+1];
    n--;

    cout<<"\nAfter Deletion: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";

    int key=40;
    for(int i=0;i<n;i++)
        if(a[i]==key) cout<<"\nFound at index "<<i;
}