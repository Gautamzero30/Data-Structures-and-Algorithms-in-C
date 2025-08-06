#include<stdio.h>
#include<math.h>
int rgcd(int a , int b){
   if( b==0)
      return a;
   else
      return rgcd( b, a % b);

 
}
    
int main()
{
   int a, b;
   int hcf;   
   printf("enter the number a ");
   scanf("%d",&a);
   printf("enter the number b ");
   scanf("%d" , &b);

   hcf = rgcd(a,b);
  
   printf("gcd of %d and %d is %d\n", a, b, hcf);

   return 0;




 };