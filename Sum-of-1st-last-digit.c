#include<stdio.h>

int main()
{
   int n,count=0,first,last,sum,number;
   printf("Enter a number: ");
   scanf("%d",&n);
    number=n;
   last=n%10;

   for(;n>=10;)
   {
     n=n/10;
       } 
       first=n;
       sum=first+last;
   printf("The sum of first and the last digit: %d",sum);
   return 0;
}