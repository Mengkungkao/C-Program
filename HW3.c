#include <stdio.h>
#include <math.h>
int main()
{
	int code, qty;
	char name[20];
	float dis;
	double price,total,pay;
	
	printf("Enter Code:",code); scanf("%d",&code);
	fflush(stdin);
	printf("Enter Name:",name); gets(name);
	printf("Enter Quantity:",qty); scanf("%d",&qty);
	printf("Enter Price:$",price); scanf("%lf",&price);
	printf("Enter Discount%:",dis); scanf("%f",&dis);
	
	total = qty*price;
	pay = total*(1-(dis/100));
	
	printf("Item Code:%d\n",code);
	printf("Item Name:%s\n",name);
	printf("Item Quantity:%d\n",qty);
	printf("An Item Price:$%.2lf\n",price);
	printf("Item Discount:%.2f",dis);
	printf("Total:%.2lf\n",total);
	printf("Payment:%.2lf\n",pay);
	
	return 0;
	
}
