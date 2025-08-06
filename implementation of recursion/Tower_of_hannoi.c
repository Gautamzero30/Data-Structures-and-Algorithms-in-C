#include<stdio.h>
int count = 0; 
    
void toh(int n,char source,char dst,char tmp){
    
    if (n==1){
        printf("move disc %d from %c to %c \n", n , source , dst );
        count++;
   }    

    else {
        toh(n-1  , source , tmp , dst );
        printf("move disc %d from %c to %c \n",n,source,dst);
        count++;
        toh(n-1 , tmp , dst , source);
   
    }   
}



int main(){

    int n;
    char source;
    char dst;
    char tmp;
    char c;
    
    printf("input the number n  : ");
    scanf("%d",&n);
    toh(n, 'A', 'C', 'B');
    
    printf("Total moves: %d\n", count);
    return 0;

    
}   




