/*
Program Name : Writing the Factorial of a given number(using function)...
Creation Date : 14/12/2026
*/

#include<stdio.h>

 unsigned long long int fact(unsigned long long int n)
{
	if(n!=0)
	return n * fact(n-1);
	return 1;
}
    
int main()
{
   unsigned long long int n,f;
	
	printf("Enter a number : ");
	scanf("%llu",&n);
	
	if(n==0 || n==1)
	{
	 printf("\nFactorial of %llu is 1.",n);
    }
    else
    {
     printf("\nFcatorial of %llu is %llu",n,fact(n));
	}
    return 0;
}
