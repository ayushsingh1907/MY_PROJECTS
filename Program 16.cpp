/*
Program Name : Finding the sum of 'n' Natural numbers (using loops)...
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
int n , i , sum=0;	
printf("Enter the number of terms to add : ");
scanf("%d",&n);
if(n>0)
{
for (i=1;i<=n;i++)
{
	sum = sum + i;
}
printf("\nSum of %d Natural Numbers is %d.",n,sum);
}
else
{
	printf("\nInvalid Input...");
}
return 0;
}