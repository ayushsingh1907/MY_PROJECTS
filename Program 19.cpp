/*
Program Name : Writing the reverse and sum of digits of a given number... 
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
int n,sum=0,rev=0;

printf("Enter a Number : ");
scanf("%d",&n);

while(n!=0)
{
	sum = sum + n%10;
	rev = rev * 10 + n%10;
	n=n/10;
}
printf("\n");
printf("\nReverse of the number is %d.",rev);
printf("\nSum of the digits of the number is %d.",sum);
return 0;
}
