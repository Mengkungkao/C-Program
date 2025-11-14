#include <stdio.h>
int main()
{
	double fn, sn, tv;
	
	printf("Enter first number :");
	scanf("%1f", &fn);
	
	printf("Enter second number:");
	scanf("%1f", &sn);
	
	tv = fn;
	fn = sn;
	sn = tv;
	
	printf("\nAfter swapping, fn = %.21f\n", fn);
	printf("After swapping, sn = %.21f", sn);
	
	return 0;
}
