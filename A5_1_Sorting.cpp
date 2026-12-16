
#include <iostream>
#include <algorithm>
using namespace std;

void bubbleSort(int a[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(a[j] > a[j+1])
                swap(a[j], a[j+1]);
        }
    }
}

void selectionSort(int a[], int n) {
    for(int i = 0; i < n-1; i++) {
        int minIndex = i;

        for(int j = i+1; j < n; j++) {
            if(a[j] < a[minIndex])
                minIndex = j;
        }

        swap(a[i], a[minIndex]);
    }
}

void insertionSort(int a[], int n) {
    for(int i = 1; i < n; i++) {
        int key = a[i];
        int j = i-1;

        while(j >= 0 && a[j] > key) {
            a[j+1] = a[j];
            j--;
        }

        a[j+1] = key;
    }
}

void display(int a[], int n) {
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int a[] = {50, 20, 40, 10, 30};
    int b[5], s[5], ins[5];
    int n = 5;

    for(int i = 0; i < n; i++)
        b[i] = s[i] = ins[i] = a[i];

    bubbleSort(b, n);
    selectionSort(s, n);
    insertionSort(ins, n);

    cout << "Original Array: ";
    display(a, n);

    cout << "Bubble Sort: ";
    display(b, n);

    cout << "Selection Sort: ";
    display(s, n);

    cout << "Insertion Sort: ";
    display(ins, n);

    return 0;
}
