/*
Program Name : Writing the Fibonacci series for a given number of term by recursion...
Creation Date : 15/12/2026
*/

#include<stdio.h>

 unsigned long long int fib(unsigned long long int i)
{
	if(i==1)
	{
	 return 0;
	}
	 if(i==2)
    {
     return 1;
	}
	if(i>2)
	{
	return fib(i-1)+fib(i-2);
    }
}
    
int main()
{
   unsigned long long int n,i;
	
	printf("Enter a number : ");
	scanf("%llu",&n);
	
	if(n==0)
	{
	 printf("\nERROR : Enter a valid number.");
    }
    
    else
    {

	 printf("\nFibonacci Series :-\n");
	 for(int i=1;i<=n;i++)
	{
	  printf("%d\n",fib(i));
	}
    }
    return 0;
}