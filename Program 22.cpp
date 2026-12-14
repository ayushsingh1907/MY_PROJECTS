/*
Program Name : Checking whether the given number is Armstrong  or not... 
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
	int n,og,a,b=0;
	
	printf("Enter Any Number : ");
	scanf("%d",&n);
	
    og=n;
	
	while(n!=0)
	{
	 a=n%10;
	 b=b+a*a*a;
	 n=n/10;
	}
	
	if(og==b)
	{
	 printf("\n%d is an Armstrong Number...",og);	
	}
	else
	{
	 printf("\n%d is not an Armstrong Number...",og);	
	}
	return 0;
}