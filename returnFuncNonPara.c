#include<stdio.h>
#include<conio.h>
int sum1()
{
	int a,b;
	printf("Input A="); scanf("%d",&a);
	printf("Input B="); scanf("%d",&b);
	return(a+b);
	
}
float sum2()
{
	float a,b;
	printf("Input A="); scanf("%f",&a);
	printf("Input B="); scanf("%f",&b);
	return(a+b);
}
int main()
{
	printf("Sum1=%d\n",sum1());
	printf("Sum2=%.2f\n",sum2());
	return 0;
}
