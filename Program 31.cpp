/*
Program Name : Finding the number of vowels and consonants of a string of an array...
Creation Date : 15/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
	char a[100];
	int i,n,vcount=0,ccount=0;
	
	printf("Enter any string : ");
	scanf("%s",a);
	
    n = sizeof(a);
   
    for(i=0;a[i]!='\0';i++)
    {
    	if(a[i]=='a'|| a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'||a[i]=='A'|| a[i]=='E'||a[i]=='I'||a[i]=='O'||a[i]=='U')
    	{
    		vcount++;
		}
		else
		{
			ccount++;
		}
	}
	
	printf("\nNumber of vowels present is %d and consonants present is %d.",vcount,ccount);
	
	return 0;
}