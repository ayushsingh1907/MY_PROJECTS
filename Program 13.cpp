/*
Program Name : Grading a student's marks...
Creation Date : 13/12/2026
*/

#include<stdio.h>
#include<string.h>

int main()
{
	char a[20];
	int i,marks[5];
printf("Enter Your Name : ");
scanf("%s",&a);

printf("Enter the marks of 5 subjects :\n");
for(i=0;i<5;i++)
{
 scanf("%d",&marks[i]);
}

printf("\n");
printf("...ABES Institute Of Technology...");
printf("\n");
printf("\nCourse : Bachelors Of Technology");
printf("\nBranch : CSE(AI)");
printf("\n");
printf("\nName : %s",a);
printf("\n");

printf("\nMarks and Grade :-\n");

for(i=0;i<5;i++)
{
printf("%d : ",marks[i]);
if(marks[i]>=90 && marks[i]<=100)
{
	printf("A\n");
}
else if(marks[i]>=80 && marks[i]<90)
{
	printf("B\n");
}
else if(marks[i]>=70 && marks[i]<80)
{
	printf("C\n");
}
else if(marks[i]>=60 && marks[i]<70)
{
	printf("D\n");
}
else if(marks[i]>=40 && marks[i]<60)
{
	printf("E\n");
}
else
{
	printf("F\n");
}
}

return 0;

}
