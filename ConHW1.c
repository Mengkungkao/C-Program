#include <stdio.h>
#include <math.h>
int main()
{
	int code, qty;
	char name[20];
	float dis;
	double price, total, pay;
	
	printf("Input code:",code); scanf("%d",&code);
	fflush(stdin);
	
	printf("Input name:",name); gets(name);
	printf("Input quantity:",qty); scanf("%d",&qty);
	printf("Input price: $",price); scanf("%lf",&price);
	
	total = qty*price;
	
	if(total<1)
	{
		dis=0;
	}
	else if (total<=10)
	{
		dis=10;
		
	}	
	else if(total<=20)
	{
		dis=20;
	}
	else if(total<=30)
	{
		dis=30;
	}
	else if(total<40)
	{
		dis=40;
	}
	else if(total<=50)
	{
		dis=50;
	}
	else if(total<=60)
	{
		dis=60;
	}
	else
	{
		dis=70;
	}
	pay = total*(1-(dis/100));
	
	printf("Code: %d\n", code);
	printf("Name: %s\n", name);
	printf("Quantity: %d\n", qty);
	printf("price each: $%.2lf\n", price);
	printf("Total: $%.2lf\n",total);
	printf("Discount %: %.2f",dis);
	printf("\nPayment: $%.2lf", pay);
	
	return 0;
}
