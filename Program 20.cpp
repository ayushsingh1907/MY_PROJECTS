/*
Program Name : Writing the Fibonacci series upto a given term... 
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
int n,i,a=0,b=1,c; 

printf("Enter the number of terms : ");
scanf("%d",&n);

if(n<=0)
{
   printf("\nEnter positive number of terms...");
}
else
{
   printf("\nFibonacci Series: ");
   for(i=1;i<=n;i++)
  {
   printf("\n%d",a);
   c=a+b;
   a=b;
   b=c;
  }
}
return 0;
}