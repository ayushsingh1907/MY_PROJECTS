/*
Program Name : Finding the largest of the three given numbers...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
 int a,b,c,big;
	
 printf("NOTE : All numbers should be different..\n");
 
 printf("Enter First Number : ");
 scanf("%d",&a);
	
 printf("Enter Second Number : ");
 scanf("%d",&b);
 
  printf("Enter Third Number : ");
 scanf("%d",&c);
 
if (a!=b && b!=c && a!=c)
{
 big = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);
 
 if(big==a)
 {
  printf("\nFirst Number is greatest number.");
 }
 else if(big==b)
 {
  printf("\nSecond Number is greatest number.");
 }
 else
 {
  printf("\nThird Number is greatest number.");
 }
 }
 else if (a==b && b==c)
{
	printf("\nAll Numbers Are Same...");
 } 
 else if(a==b)
 {
  printf("\nFirst Number and Second Number Are Same...");
 }
 else if(b==c)
 {
  printf("\nSecond Number and Third Number Are Same...");
 }
 else
 {
   printf("\nFirst Number and Thir1d Number Are Same...");	
 }
 return 0;
}