/*
Program Name : Performing basic operations of string (strlen() , strcpy() , strcat())...
Creation Date : 15/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
	char a[100],b[100],c[100];
	int n;
	
	printf("Enter a string : ");
	scanf("%99s",a);
	
	printf("Enter another string : ");
	scanf("%99s",c);
	
	
	strcpy(b,a);
    
	
	printf("\nSource String (For Copying) = %s.",a);
   
    printf("\nDestination String (For Copying) = %s.",b);
    
    printf("\nSize of copied string will be %d.",strlen(b));
     
    printf("\nConcatenated String will be %s.",strcat( a , c));
    
	return 0;
}