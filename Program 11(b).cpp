/*
Program Name : Finding whether the given number is Even or Odd (with jump statements)...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
  int a;

printf("Enter Any Number : ");
scanf("%d",&a);

if (a%2==0)
{
 goto even;
}
else
{
 goto odd;
}

even:
	printf("%d is an Even Number.",a);
    return 0;

odd:
	printf("%d is an Odd Number.",a);
	return 0;
}