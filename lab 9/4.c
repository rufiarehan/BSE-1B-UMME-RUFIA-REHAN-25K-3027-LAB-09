#include<stdio.h>
int shipping(int orderamount, int packageweight)
{
	int total;
	if(orderamount>100)
	{
		printf("\n FREE SHIPPING");
	  total=orderamount;
	  return total;
	}
	
	else
	{
		if(packageweight<2)
		{
			printf("\n 10$ SHIPPING COST");
			total = orderamount+10;
		}
		else if(packageweight>=2 && packageweight<=5)
		{
				printf("\n 15$ SHIPPING COST");
					total= orderamount+ 15;
		}
		else
		{
				printf("\n 20$ SHIPPING COST");
					total= orderamount+ 20;
		}
			return total;
	}

}

int main()
{
	int orderamount,packageweight;
	printf("\n Enter order amount");
	scanf("%d", &orderamount);
	printf("\n Enter package weight:");
	scanf("%d", &packageweight);
int c=shipping(orderamount,packageweight);
	printf("\n Your Total is %d",c);
	return 0;
}
