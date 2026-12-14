/*
Program Name : Checking whether the given number is Palindrome  or not... 
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
	int n,og,rev=0,rem;
	
	printf("Enter Any Number : ");
	scanf("%d",&n);
	
    og=n;
	
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	
	if(og==rev)
	{
	 printf("\n%d is a Palindrome Number...",og);	
	}
	else
	{
	 printf("\n%d is not a Palindrome Number...",og);	
	}
	return 0;
}