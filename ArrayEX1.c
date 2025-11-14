#include<stdio.h>
void main()
{
	int a[100];
	int n,i;
	printf("Input number of array= ");
	scanf("%d",&n);
	
	for (i=0;i<=n;i++){
		printf("Input array= "); scanf("%d",&a[i]);
	}
	for (i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}
