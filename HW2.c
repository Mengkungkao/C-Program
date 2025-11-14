#include <stdio.h>
#include <math.h>
int main()
{
	float a, b, c, d, e;
	float total,average;

	
	printf("Enter score of A:",a); scanf("%f",&a);
	printf("Enter score of B:",b); scanf("%f",&b);
	printf("Enter score of C:",c); scanf("%f",&c);
	printf("Enter score of D:",d); scanf("%f",&d);
	printf("Enter score of E:",e); scanf("%f",&e);
	
	total = a + b + c + d + e;
	average= total/5;
	
	printf("Total score: %.2f\n",total);
	printf("Average score: %.2f\n",average);
	
	return 0;
	
}
