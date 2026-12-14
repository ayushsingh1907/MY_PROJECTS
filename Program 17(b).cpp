/*
Program Name : Finding the number of digits of a given number (For large numbers)...
Creation Date : 14/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
  char num[1000];
  int digits = 0;
  
  printf("Enter Any Number : ");
  scanf("%s",num);
  
  digits = strlen(num);
  if(num[0] == '-' || num[0] == '+')
  {
  	digits--;
  }
  printf("\nNumber of digits in the given number is %d.",digits);
  return 0;
}
  