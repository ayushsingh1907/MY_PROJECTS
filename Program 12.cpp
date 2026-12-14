/*
Program Name : Finding whether the year is Leap year or not...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
 int a;
  

printf("Enter Any Year : ");
scanf("%d",&a);

if((a%4==0 && a%100!=0)||a%400==0)
{
	printf("%d is a Leap Year.",a);
}
else
{
	printf("%d is not a Leap Year.",a);

}
return 0;
}