#include <stdio.h>
#define max 77
int stored[max];

int fibo(int n){
    if (stored[n]!= -1){
        return stored[n];
    }
    if (n==0 || n ==1){
        return stored[n] = n;
    }
    else{
        stored[n] = fibo(n-1) + fibo(n-2);
        return stored[n];
    }
}    

int main()
{
    int n,i,a;
    printf("enter the number for the fibonacci series ; ");
    scanf("%d",&n);

    for(i=0;i < max; i++){
        stored[i] = -1;
    }
    a = fibo(n);
    printf("The Fibonacci number at position %d is %d\n", n, a);
    return 0;
}