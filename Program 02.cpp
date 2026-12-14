/*
 Program Name : Finding Area of a Rectangle...
 Creation Date : 12/12/2026
*/

#include<stdio.h>
int main()
{
  float l, b ,area;

   printf("Enter the length of the Rectangle :");
   scanf("%f",&l);

   printf("Enter the breadgth of the Rectangle :");
   scanf("%f",&b);
   
   if(l!=0 && b!=0)
{
    if(l!=b)
     {
	  area = l*b ;
   	  printf("\nArea of Rectangle is %.2f",area);
     }
   else
   	
	 {
	   area = l*b ;
   	   printf("\nNote : It is a square !");
	   printf("\nArea of Square is %.2f",area);
     }
}
   else
    {
   	printf("\nArea doesn't exist... ");
    }
    printf("\nThank You...");
   return 0;
}