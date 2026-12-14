/*
Program Name : Showing the use of Bitwise Operators...
Creation Date : 13/12/2026
*/

#include<stdio.h>

int main()
{
	unsigned int a ,b ;
	
	printf("...BITWISE OPERATORS...\n");
	
		printf("\n");
	
	printf("Enter First Number (A)) : ");
	scanf("%u",&a);
	
	printf("Enter Second Number (B)): ");
	scanf("%u",&b);
     	printf("\n");
	
	printf("\nBitwise AND :-");
	printf("\nA & B : %u",a&b);
	
		printf("\n");
	
	
	printf("\nBitwise OR :-");
	printf("\nA | B : %u",a|b);
		
		printf("\n");
	
	printf("\nBitwise XOR :-");
	printf("\nA ^ B : %u",a^b);
	
		printf("\n");
	
	printf("\nBitwise NOT :-");
	printf("\n~A : %d",~a);
	printf("\n~B : %d",~b);
		
		printf("\n");
		
	printf("\nBitwise Left Shift by 1 :-");
	printf("\nA >> 1 : %u",a >> 1);
	printf("\nB >> 1 : %u",b >> 1);
	
		printf("\n");
	
	printf("\nBitwise Right Shift by 1 :-");
	printf("\nA << 1 : %u",a << 1);
	printf("\nB << 1 : %u",b << 1);
	
	return 0;
}
	
