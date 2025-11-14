#include<stdio.h>
int main(){
	char product[20][5][15];
	int i,n; 
	float t=0,at=0;
	printf("Input number of product="); scanf("%d",&n);
	for (i=0; i<n; i++){
		printf("Input Code="); scanf("%s", &product[i][0]);
		fflush(stdin);
		printf("Input Name = "); gets(product[i][1]);
		printf("Input Qty = "); scanf("%s", &product[i][2]);
		printf("Input Price = $"); scanf("%s", &product[i][3]);
		
	}
	

	for(i=0;i<n;i++){
		
		printf("Code = %s\n", product[i][0]);
		printf("Name = %s\n", product[i][1]);
		printf("Qty = %s\n", product[i][2]);
		printf("Price = $%s\n", product[i][3]);
		
		t =atoi(product[i][2])*atoi(product[i][3]);
		printf("\n%d product total = $%s\n",i+1, t);
	}
	for(i=0;i<n;i++)
	{
		at += atoi(product[i][2])* atoi(product[i][3]);
	}
	printf("------------------------------\n");
	printf("Total all product = $%.2f\n", at);
	return 0;
}
