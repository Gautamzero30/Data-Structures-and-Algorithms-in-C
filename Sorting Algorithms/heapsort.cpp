
// heap sort implementation in C++
#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>
#include <ctime>
using namespace std;
#define MAX 100000

void max_heapify(int a[], int i, int n) {
    int temp;
    int l = 2 * i + 1, r = 2 * i + 2, largest = i;
    if (l < n && a[l] > a[largest])
        largest = l;
    if (r < n && a[r] > a[largest])
        largest = r;
    if (largest != i) {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        max_heapify(a, largest, n);
    }
}

void build_max_heap(int a[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        max_heapify(a, i, n);
    }
}

void heap_sort(int a[], int n) {
    build_max_heap(a, n);
    for (int i = n - 1; i > 0; i--) {
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        
        max_heapify(a, 0, i);
    }
}

void display(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int n, a[MAX];
    cout << "Enter number of elements to sort (max " << MAX << "): ";
    cin >> n;
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 10000;
    }
    cout << "Unsorted array:\n";
    display(a, n);

    heap_sort(a, n);

    cout << "Sorted array:\n";
    display(a, n);
    return 0;
}