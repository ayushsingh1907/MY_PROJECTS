/*
Program Name : Finding the G.C.D.(Greatest Common Divisor) of two given numbers...
Creation Date : 15/12/2026
*/

#include<stdio.h>

int main()
{
int a,b,i,gcd=1;

printf("Enter First Number : ");
scanf("%d",&a);

printf("Enter Second Number : ");
scanf("%d",&b);

if(a>0 && b>0)
{
	for(i=1;i<=a && i<=b;i++)
	{
		if(a%i==0 && b%i==0)
		{
			gcd=i;
		}
	}
	printf("\nGreatest Common Divisor of %d & %d is %d.",a,b,gcd);
} 
else 
{
	printf("\nERROR : Enter the valid inputs...");
}
return 0;
}