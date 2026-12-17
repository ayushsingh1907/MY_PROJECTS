/*
Program Name : Finding any number from given numbers of an array...
Creation Date : 15/12/2026
*/

#include<stdio.h>

int main()
{
	int a[100];
	int i,n,key,count=0;
	printf("Enter the number of terms : ");
	scanf("%d",&n);
	printf("\nEnter the numbers : \n");
	for (i=0;i<n;i++)
	{
	 scanf("%d",&a[i]);	
	}
	
	printf("Enter the number to find : ");
	scanf("%d",&key);

	for(i=0;i<n;i++)
	{
	if(key==a[i])
	{
		count++;
		break;
	}
	}

if(count==1)
{
	printf("\nElement found in the array at %d position.",i+1);
}
if(count==0)
{
	printf("\nElement is not present in the array...");
}
	return 0;
}