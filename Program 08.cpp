/*
Program Name : Showing the use of Relational , Logical & Increment/Decrement Operators...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
int a , b;

printf("Enter First Number : ");
scanf("%d",&a);
printf("Enter Second Number : ");
scanf("%d",&b);

printf("\n");

printf("....Relational Operators....");

printf("\n");

printf("\n(1) Checking whether the numbers are equal or not :-");

if (a==b)
{
	printf("\n      Both Numbers are equal i.e., %d = %d.",a,b);
}
if(a!=b)
{
	printf("\n      Both Numbers are not equal i.e., %d != %d.",a,b);
}

printf("\n(2) Checking which of the number is greater than or equal to another number:-");

if (a>=b)
{
	printf("\n      First Number is greater than or equal to the Second Number i.e., %d >= %d.",a,b);
}
if (a<=b)
{
	printf("\n      Second Number is greater than or equal to the First Number i.e., %d =< %d.",a,b);
}

printf("\n(3) Checking which of the number is greater :-");

if (a>b)
{
	printf("\n      First Number is much greater than the Second Number i.e., %d > %d.",a,b);
}
if (a<b)
{
	printf("\n      Second Number is greater than the First Number i.e., %d < %d.",a,b);
}
if(a==b)
{
	printf("\n      None is greater than the other.");
}

printf("\n");


printf("\n....Logical Operators....");

printf("\n"); 

printf("\n(1) Logical OR :-");

if(a>0 || b>0)
{
	printf("\n      Any one of the number is greater than zero(0).");
 } 

printf("\n(2) Logical AND :-");

if(a>0 && b>0)
{
	printf("\n      Both Numbers are greater than zero(0).");
}

printf("\n(3) Logical NOT :-");

if(!(a==0))
{
	printf("\n      First Number is greater than zero(0).");
}

if(!(b==0))
{
	printf("\n      Second Number is greater than zero(0).");
}


printf("\n");

printf("\n....Increment/Decrement Operators....");

printf("\n");

printf("\n   First Number before increment : %d.",a);
printf("\n   Second Number before increment : %d.",b);

a++;
b++;

printf("\n   First Number after increment : %d.",a);
printf("\n   Second Number after increment : %d.",b);

printf("\n");

printf("\n   First Number before decrement : %d.",--a);
printf("\n   Second Number before decrement : %d.",--b);

--a;
--b;

printf("\n   First Number after decrement : %d.",a);
printf("\n   Second Number after decrement : %d.",b);

return 0;
}