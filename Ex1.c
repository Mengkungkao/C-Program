#include <stdio.h>
int main()
{
	int a, b, c ,d;
	printf("Enter first number : ");
	scanf("%d",&a);
	printf("Enter second number : ");
	scanf("%d",&b);
	c=a/b;
	d=a%b;
	
	printf("Quotient = %d\n",c);
	printf("Remainder = %d\n", d);
	return 0;
}
