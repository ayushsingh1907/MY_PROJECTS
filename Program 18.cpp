/*
Program Name : Checking whether the number is Prime Or Not & Also displaying the prime numbers between 1 to 100...
Creation Date : 14/12/2026
*/

#include<stdio.h>

int main()
{
int n,i,a,c=0;

printf("Enter a number : ");
scanf("%d",&n);
if(n>1)
{
for(i=1;i<=n;i++)
{
if(n%i==0)
{
c++;
}
}
if (c==2)
{
	printf("\n%d is a Prime Number.",n);
}
else
{
	printf("\n%d is a composite number.",n);
}

printf("\n");

}
else 
{
	printf("\nERROR : Enter a Positive Number...");
}

printf("\nPrime numbers between 1 to 100 are :-\n");


for(a=1;a<100;a++)
{
	int count=0;
for(i=1;i<=a;i++)
{
  if(a%i==0)
  {
	count++;
  }
}


if(count==2)
{
	printf("%d\n",a);
}
}

return 0;
}
