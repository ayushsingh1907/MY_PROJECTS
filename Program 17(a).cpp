/*
Program Name : Finding the number of digits of a given number (For small numbers)...
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
   	unsigned long long int n;
	int count=0;
	
	printf("Enter any number : ");
	scanf("%llu",&n);

	while(n>0)
	{
	
	 count = count + 1;
	 n=n/10;
	}
	
 	printf("\nNumber of Digits = %d",count);
	return 0;
}