#include<stdio.h>
#include<math.h>

int main()
{
	double a, b, c, d, r1, r2, real,image;
	printf("To solve equation of aX^2+bX+c=0 input coefficients a, b,and c: \n");
	scanf("%lf %lf %lf",&a, &b, &c);
	
	d=(b*b)-(4*(a*c));
	if (d==0)
	{
		r1=r2=(-b)/(2*a);
		printf("Root X1=X2=%.2lf",r1);
	}
	else if (d>0)
	{
		r1=((-b)+(sqrt(d)))/(2*a);
		r2=((-b)-(sqrt(d)))/(2*a);
		
		printf("Root X1=%.2lf, X2=%.2lf",r1,r2);
	}
	else
	{
		real=(-b)/(2*a);
		image=(pow(-d,0.5))/(2*a);
		printf("Imagination Root X1= %.2lf+i%.2lf, X2= %.2lf-i%.2lf",real,image,real,image);
	}
	
	
}
