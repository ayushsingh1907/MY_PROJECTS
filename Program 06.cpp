/*
Program Name : Showing the use of Arithmetic Operators...
Creation Date : 12/12/2026
*/

#include<stdio.h>

int main()
{
int a,b,sum,diff,prod,quot,rem;

printf("Enter First Number : ");
scanf("%d",&a);
printf("Enter Second Number : ");
scanf("%d",&b);

printf("\n");

printf("ADDITION:-");
    sum=a+b;
    printf("\nSum of the numbers : %d",sum);
    
printf("\n");

printf("\nSUBTRACTION:-");
  if(a>b)
  {
	diff=a-b;
	printf("\nDifference between the numbers : %d",diff);
  }
  else
  {
	diff=b-a;
    printf("\nDifference between the numbers : %d",diff);
  }

printf("\n");

printf("\nMULTIPLICATION:-");
   prod=a*b;
   printf("\nProduct of the numbers : %d",prod);

printf("\n");

printf("\nDIVISION:-");
  if(a>b && b!=0)
  {
    quot=a/b;
    rem=a%b;
    printf("\nFirst Number is divided by Second Number...");
    printf("\nQuotient : %d",quot);
    printf("\nRemainder : %d",rem);
  } 
  else if(b>a && a!=0)
  {
  	quot=b/a;
    rem=b%a;
    printf("\nSecond Number is divided by First Number...");
    printf("\nQuotient : %d",quot);
    printf("\nRemainder : %d",rem);
  }
  else
  {
  	printf("\nERROR : Invalid Input For Division...");
  }
  return 0;
}
