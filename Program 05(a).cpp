/*
Program Name : Swapping two numbers using variable...
Creation Date : 12/12/2026
*/

#include<stdio.h>

int main()
{
int a , b , c ;

printf("Enter First Number : ");
scanf("%d",&a);
printf("Enter Second Number : ");
scanf("%d",&b);

printf("\n...WITH USING VARIABLE...");
printf("\n");
printf("\nFirst Number Before Swap : %d",a);
printf("\nSecond NUmber Before Swap : %d",b);
c = b;
b = a;
a = c;
printf("\n");
printf("\nFirst Number After Swap : %d",a);
printf("\nSecond NUmber After Swap : %d",b);
return 0;
}