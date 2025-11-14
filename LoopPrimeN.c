#include<stdio.h>
int main()
{
	int i,n,flag=1;
	
	printf("Positive Integer:"); scanf("%d",&n);
	for(i=2; i<=n/2; ++i)
	{
		if (n%i==0)
		{
			flag=0;
			break;
		}
	}
	if (flag==1)
	{
		printf("%d is a prime number.\n",n);
	}
	else
	{
		printf("%d is not a prime number.",n);
	}
	
	return 0;
}
