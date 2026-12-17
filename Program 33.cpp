/*
Program Name : Checking a given string whether it is Palindrome or not...
Creation Date : 15/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
	char a[100],b[100];
	
	printf("Enter a string : ");
	scanf("%99s",a);
	
	strcpy(b,a);
    
	if(strcmp(b , strrev(a))==0)
	{	
	printf("\nThe entered string (%s) is a Palindrome string.",b);
    }
    else
	{
    printf("\nThe entered string (%s) is not a Palindrome string.",b);
    }
    
	return 0;
}