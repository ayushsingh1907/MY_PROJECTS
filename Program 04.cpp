/*
Program Name : Finding Simple Interest for the given Principal Amount , Rate , Time .....
Creation Date : 12/12/2026
*/

#include<stdio.h>
int main()
{
	
float p , r , t , s ;   // p : Principal Amount , r : Rate , t : Time , s : Simple Interest...

printf("Enter the Principal Amount : ");
scanf("%f",&p);

printf("\nEnter the Rate : ");
scanf("%f",&r);

printf("\nEnter the Time : ");
scanf("%f",&t);
 
s = p*r*t;
s = s/100;

printf("\nThe Simple Interest is %.2f",s);
return 0;
}