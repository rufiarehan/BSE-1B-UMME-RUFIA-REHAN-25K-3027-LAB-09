#include<stdio.h>
float bill(int n, int foodcost)
{
	float total;
	float	servicecharge=0;
	float tax= 0.08*foodcost;
	printf("\n Tax is %.2f",tax);
		if(n>6)
	{
	servicecharge= 0.05*foodcost;
		printf("\n service charge is %.2f",servicecharge);
}
float tip;
	if(foodcost>50)
	{
	
		 tip= 0.15*foodcost;
		printf("\n Tip charged is %.2f",tip);
	}
	else{
	
	 tip= 0.10*foodcost;
	 	printf("\n Tip charged is %.2f",tip);
	}
	total= tax+servicecharge+tip+foodcost;
return total;
}

int main()
{
	int n,foodcost;
	printf("\n Enter number of people:");
	scanf("%d",&n);
		printf("\n Enter food cost:");
		scanf("%d",&foodcost);
		float total=bill(n,foodcost);
		printf("\n total is %.2f", total);
	return 0;
}
