/*
Program Name : Finding the maximum and minimum numbers among the given numbers from array...
Creation Date : 15/12/2026
*/

#include<stdio.h>

int main()
{
	int a[100];
	int i,n;
	printf("Enter the number of terms : ");
	scanf("%d",&n);
	printf("\nEnter the numbers : ");
	for (i=0;i<n;i++)
	{
	 scanf("%d",&a[i]);	
	}
	
		int max=a[0],min=a[0];
		
		
	for(i=0;i<n;i++)
	{
		if(a[0]<a[i])
		{
			max = a[i]; 
		}
		if(a[0]>a[i])
		{
			min = a[0]; 
		}
	}
	printf("\n Maximum Number among the given numbers is %d.",max);
	printf("\n Minimum Number among the given numbers is %d.",min);
	
	return 0;
}