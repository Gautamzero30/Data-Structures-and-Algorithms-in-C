#include<stdio.h>
long int tail(int n, long int a)
{
    if (n ==  0)
        return a;
    else
        return tail(n - 1, n * a);  

    
}
int main()
{
    int n;
    printf("numbser?");
    scanf("%d",&n);
    printf("factorial = %ld \n", tail(n,1));
    return 0;
}