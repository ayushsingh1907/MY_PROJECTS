/*
 Program Name : Printing Name & Branch...
 Creation Date : 10/12/2026
*/

#include<stdio.h>
#include<string.h>
int main()
{
	char a[20],b[30] ;
	printf("...ABES Institute Of College...\n");
	printf("\n");
	printf("Enter Your Name : ");
	scanf("%19s",&a);
	printf("Enter Your Branch : ");
    scanf("%29s",&b);
    printf("\nName : %s",a);
    printf("\nBranch : %s",b);
    return 0;
}