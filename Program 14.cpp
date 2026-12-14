/*
Program Name : Making a one-time use Calculator...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
	float a,b;
	char op;
	
	printf("Enter First Number : ");
	scanf("%f",&a);
	printf("Enter Second Number : ");
	scanf("%f",&b);
	printf("Enter an operator (+,-,/,*) : \n");
	scanf(" %c",&op);
	printf("\n");
	if(op=='+')
	{
	 printf("Addition : %.2f",a+b);
	}
	else if(op=='-')
	{
	if(a>=b)
	{
	 printf("First Number - Second Number\n");
	 printf("Subtraction : %.2f",a-b);
    }
    else
	{
	 printf("Second Number - First Number\n");
	 printf("Subtraction : %.2f",b-a);
	}
    }
    else if(op=='*')
    {
     printf("Multiplication : %.2f",a*b);
    
	}
	else if(op=='/')
	{
	 if(a>=b && b!=0)
	 {
	  printf("First Number / Second NUmber\n");
	  printf("Division : %.2f",a/b);
	 }	
	 else if(a<=b && a!=0)
	 {
	  printf("Second Number / First Number\n");
	  printf("Division : %.2f",b/a);
	 }	
	 else
	 {
	 	printf("Invalid Numbers For Division...");
	 }
	}
	else
	{
	 printf("Invalid Operator.....");
	}
	return 0;
}