/*
Program Name : Finding the average of the given numbers from array...
Creation Date : 15/12/2026
*/

#include<stdio.h>

int main()
{
	int a[100];
	int i,n,avg;
	printf("Enter the number of terms : ");
	scanf("%d",&n);
	printf("\nEnter the numbers : \n");
	for (i=0;i<n;i++)
	{
	 scanf("%d",&a[i]);	
	}
		
	int sum=0;
		
	for(i=0;i<n;i++)
	{
	sum = sum + a[i];
	}
	avg = sum/n;
	printf("\n Average of the given numbers is %d.",avg);
	
	return 0;
}