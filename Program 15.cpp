/*
Program Name : Writing the table for any number till 10 multiples...
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
int n , i ;

printf("Enter Any Number : ");
scanf("%d",&n);
for(i=1;i<=10;i++)
{
 printf("\n%d x %d = %d",n,i,n*i);	
}
return 0;
}