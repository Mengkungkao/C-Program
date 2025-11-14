#include <stdio.h>
#include <math.h>

int main()
{
	double base, exponent, result;
	
	printf("Enter a base number: ",base);
	scanf("%lf", &base);
	
	printf("Enter an exponent: ",exponent);
	scanf("%lf",&exponent);
	
	result = pow(base, exponent);
		
	printf("%.lf^%.lf = %.2lf", base, exponent, result);
	
	return 0;
}
