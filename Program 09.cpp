/*
Program Name : Finding the largest of the two given numbers...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
 int a,b,big;
	
 printf("Enter First Number : ");
 scanf("%d",&a);
	
 printf("Enter Second Number : ");
 scanf("%d",&b);
 
 big = (a>b) ? a : b;
 
 if(big==a)
 {
  printf("\nFirst Number is greater than Second Number.");
 }
 else
 {
  printf("\nSecond Number is greater than First Number.");
 }
 return 0;
}