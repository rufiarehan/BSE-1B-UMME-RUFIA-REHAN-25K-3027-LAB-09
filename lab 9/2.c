#include<stdio.h>
float average(int marks1,int marks2, int marks3)
{
	float average=(marks1+marks2+marks3)/3.0;

if(average>=50 && marks1>=40 &&marks2>=40 && marks3>=40)
{
	printf("\n PASS");
}
else
{

 if(average<50)
{
	printf("\n FAIL because average is less than 50");
}
if(marks1<40)
{
	printf("\n FAIL because marks 1 is less than 40");
}
if(marks2<40)
{
	printf("\n FAIL because marks 2 is less than 40");
}
if(marks3<40)
{
	printf("\n FAIL because marks 3 is less than 40");
}
}

return average;
}

int main()
{
int marks1,marks2,marks3;
 printf("\n Enter marks for first subject");
scanf("%d", &marks1);
printf("\n Enter marks for second subject");
scanf("%d", &marks2);
printf("\n Enter marks for third subject");
scanf("%d", &marks3);

 float c=average(marks1,marks2,marks3);
printf("\n Average is %.2f",c);
return 0;
}



