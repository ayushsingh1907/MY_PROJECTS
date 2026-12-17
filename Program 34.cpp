/*
Program Name : Writing the numbers of an array in reverse order...
Creation Date : 15/12/2026
*/

#include<stdio.h>

int main()
{
	int n,i,a[100];
	
	printf("Enter the number of terms : ");
	scanf("%d",&n);
	
	printf("\nEnter the numbers :- \n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	printf("\nReversed Order :- \n");
	for(i=n-1;i>=0;i--)
	{
		printf(" %d",a[i]);
	}
	return 0;
}