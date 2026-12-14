/*
Program Name : Finding Area & Circumference of a Cirle...
Creation Date : 12/12/2026
*/

#include<stdio.h>

#define p 3.14    // p : Pie's value(3.14)...
int main()
{
float r,a,c;    // r : Radius , a : Area , c : Circumference...

printf("Enter the Radius of the Circle : ");
scanf("%f",&r);

if(r!=0)
{
a = p*r*r;
c = 2*p*r;
printf("\nArea of the Circle is %.2f",a);
printf("\nCircumference of the Circle is %.2f",c);
}
else
{
	printf("\nCircle doesn't exist...'");
}
return 0;
}