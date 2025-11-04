#include<stdio.h>
int transaction(int remaininglimit, int transactionamount)
{
	if(transactionamount<=remaininglimit)
	{
	
	int c = remaininglimit-transactionamount;
	
	printf("\n Approved");
		return c;
	}
	else
	{
		int c=remaininglimit;
		printf("\n Declined");
		return c;
	}
}
	
	
	
	int main()
	{
		int remaininglimit,transactionamount;
			printf("\n Enter remaining limit");
	scanf("%d", &remaininglimit);
		printf("\n Enter transaction amount");
	scanf("%d", &transactionamount);
	 
	int c=transaction(remaininglimit,transactionamount);
	
	printf("\n Your remaining limit is %d",c);
	return 0;
}
