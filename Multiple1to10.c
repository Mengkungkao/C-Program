#include<stdio.h>
#include<math.h>
void main()
{
	int i,j ,n;
	printf("Starting number from 1-"); scanf("%d",&n);
	printf("Multiplication from 1 to %d \n", n);
	for (i=1;i<=10;i++)
	
	{
		for(j=1;j<=n;j++)
		{
			if (j<=n-1)
			{
				printf("%d x %d = %d,",j,i,i*j);
			}
			else
			{
				printf("%d x %d = %d,",j,i,i*j);
			}
		}
		printf("\n");	
	}

}
