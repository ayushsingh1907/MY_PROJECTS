/*
Program Name : Swapping two numbers without using variable...
Creation Date : 12/12/2026
*/

#include<stdio.h>

int main()
{
int a , b ;

printf("Enter First Number : ");
scanf("%d",&a);
printf("Enter Second Number : ");
scanf("%d",&b);

printf("\n...WITHOUT USING VARIABLE...");
printf("\n");
printf("\nFirst Number Before Swap : %d",a);
printf("\nSecond NUmber Before Swap : %d",b);
a = a+b;
b = a-b;
a = a-b;
printf("\n");
printf("\nFirst Number After Swap : %d",a);
printf("\nSecond NUmber After Swap : %d",b);
return 0;
}