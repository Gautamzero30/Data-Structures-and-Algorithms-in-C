//#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 900000
void bubble_sort(int a[],int n){
    int i,j,temp;

    for(i=0;i<n-1;i ++){
        for( j= 0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
void display(int a[], int n){
    int i;
    for(i=0;i<n;i++){
        printf("%d ",a[i]);

    }
    printf("\n");

}
int main(){
    srand(time(NULL));
    time_t t1, t2;
    double d;
    int i,n,a[MAX];
    printf("Enter the number of elements: \n");
    scanf("%d",&n);
    for (i=0;i<n;i++){
        a[i]=rand()%1000;

    }
    display(a,n);
    t1 = time(NULL);

    bubble_sort(a,n);
    t2 = time(NULL);
    printf("Sorted array: \n");
    display(a,n);
    d = difftime(t2, t1);
    printf("Time taken to sort: %lf seconds\n", d);
    return 0;
}