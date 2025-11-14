#include<stdio.h>
void main()
{
	int a[100];int n,i;
	printf("Input n of Array= "); scanf("%d",&n);
	
	for (i=0;i<n;i++){
		printf("Input Array="); scanf("%d",&a[i]);
	}
	for (i=0;i<n;i++){
		printf("%d ", a[i]);
	}
	int sum=0;
	for (i=0;i<n;i++){
		sum=sum+a[i];
	}
	printf("\nSum Array= %d\n", sum);
	
	for (i=0;i<n;i++){
		if(a[i]%2==0){
			printf("Even number: %d\n", a[i]);
		}
		else
		{
			printf("Odd number: %d\n", a[i]);
		}
	}
	
}
