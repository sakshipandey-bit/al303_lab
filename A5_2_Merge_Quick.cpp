
#include <iostream>
#include <algorithm>
using namespace std;

void merge(int a[], int l, int m, int r) {
    int temp[100];
    int i = l, j = m+1, k = 0;

    while(i <= m && j <= r) {
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while(i <= m)
        temp[k++] = a[i++];

    while(j <= r)
        temp[k++] = a[j++];

    for(i = l, k = 0; i <= r; i++, k++)
        a[i] = temp[k];
}

void mergeSort(int a[], int l, int r) {
    if(l < r) {
        int m = (l+r)/2;

        mergeSort(a, l, m);
        mergeSort(a, m+1, r);

        merge(a, l, m, r);
    }
}

int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low-1;

    for(int j = low; j < high; j++) {
        if(a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i+1], a[high]);
    return i+1;
}

void quickSort(int a[], int low, int high) {
    if(low < high) {
        int p = partition(a, low, high);

        quickSort(a, low, p-1);
        quickSort(a, p+1, high);
    }
}

void display(int a[], int n) {
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int a[] = {50, 20, 40, 10, 30};
    int b[5], c[5];
    int n = 5;

    for(int i = 0; i < n; i++)
        b[i] = c[i] = a[i];

    mergeSort(b, 0, n-1);
    quickSort(c, 0, n-1);

    cout << "Original Array: ";
    display(a, n);

    cout << "Merge Sort: ";
    display(b, n);

    cout << "Quick Sort: ";
    display(c, n);

    return 0;
}
