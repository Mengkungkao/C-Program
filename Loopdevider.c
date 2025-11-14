#include<stdio.h>
int main()
{
	int i,n;
	
	printf("Positive Integer:"); scanf("%d",&n);
	printf("Factor of %d are: ", n);
	
	for(i=1; i<=n; ++i)
	{
		if (n%i==0)
		{
			printf("<%d> ",i);
		}
	}
	
	return 0;
}
