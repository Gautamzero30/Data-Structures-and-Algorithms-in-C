#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 200000

void swapp(int *a, int i, int pos) {
    int temp = a[i];
    a[i] = a[pos];
    a[pos] = temp;
}

void display(int a[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void selection_sort(int a[], int n) {
    int pos, i, j;
    for(i = 0; i < n - 1; i++) {
        pos = i;
        for(j = i + 1; j < n; j++) {
            if(a[j] < a[pos]) {
                pos = j;
            }
        }
        if(i != pos) {
            swapp(a, i, pos);
        }
    }
}

int main() {
    srand(time(NULL));
    time_t t1, t2;
    double d;
    int i, a[MAX], n;

    printf("Enter number of elements to sort (max %d): ", MAX);
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        a[i] = rand()%10000;
    }

    printf("Unsorted array:\n");
    display(a, n);

    t1 = time(NULL);
    selection_sort(a, n);
    t2 = time(NULL);

    printf("Sorted array:\n");
    display(a, n);

    d = difftime(t2, t1);
    printf("Time taken to sort: %lf seconds\n", d);
    return 0;
}