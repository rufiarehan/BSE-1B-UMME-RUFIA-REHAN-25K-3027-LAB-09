#include<stdio.h>
void message(int temp)
{
if(temp>35)
{
	printf("\n HEAT ALERT");
}
else if(temp<10)
{
printf("\n COLD ALERT");
}
else if(temp>=15 && temp<=25)
{
	printf("\n COMFORT ZONE");
}
else
{
	printf("\n NORMAL CONDITIONS");
}

}
int main()
{
	int temp;
	printf("\n Enter temperature in Celcius:");
	scanf("%d", &temp);
	message(temp);
return 0;
}
