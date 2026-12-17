/*
Program Name : Finding the sum of digits of a given number by recursion...
Creation Date : 15/12/2026
*/

#include<stdio.h>

unsigned long long int summ(long long int n);

unsigned long long int summ(long long int n)
{
	unsigned long long int rem,s=0;
     
	while(n>0)
	{
     rem = n%10;
	 s = s + rem;
	 n=n/10;         
    summ(n);
    }
	return s;
}
int main()
{
  long long int n;
  
  printf("Enter a number : ");
  scanf("%lld",&n);
  
  if(n>0)
  {
  	printf("\nSum of digits of %lld is %llu.",n,summ(n));
  }
  else
  {
  	printf("\nERROR : Enter a valid number...");
  }
  return 0;                                 
}  
