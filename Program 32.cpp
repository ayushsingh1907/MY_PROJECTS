/*
Program Name : Reversing a given string...
Creation Date : 15/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
	char a[100];
	
	printf("Enter a string : ");
	scanf("%s",a);
	
	printf("\nReverse of the entered string is %s.",strrev(a));
	
	return 0;
}