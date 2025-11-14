#include<stdio.h>
#include<math.h>
int main()
{
	int base, ex;
	long long result=1;
	
	printf("Base:"); scanf("%d",&base);
	printf("Exponent: "); scanf("%d",&ex);
	while(ex !=0)
	{
		result *=base;
		--ex;
	}
	
	printf("Answer= %lld",result);
	
	return 0;
}
