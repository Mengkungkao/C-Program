#include<stdio.h>
#include<conio.h>
int sum(int a,int b)
{
	return (a+b);
}

int main()
{
	int a,b;
	printf("Input A="); scanf("%d",&a);
	printf("Input B="); scanf("%d",&b);
	printf("Sum=%d\n",sum(a,b));
	return 0;
	
}
