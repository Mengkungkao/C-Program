#include<stdio.h>
#include<conio.h>
void case1(float i,float n, float sum1)
{
	for (i=1;i<=n;i++)
	{
		sum1=sum1+i;
		
	}
	printf("1. 1+2+3+...+N = %.2f\n", sum1);
}
void case2(float i,float n, float sum2)
{
	for (i=2;i<=n;i=i+2)
	{
		sum2=sum2+i;
		
	}
	printf("2. 2+4+6+...+N = %.2f\n", sum2);
}
void case3(float i,float n, float sum3)
{
	for (i=3;i<=n;i=i+2)
	{
		sum3=sum3+i;
		
	}
	printf("3. 3+5+7+...+N = %.2f\n", sum3);
}
void case4(float i,float n, float sum4,float f)
{
	for (i=1;i<=n;i++)
	{
		f=f*i;
		sum4=sum4+f;
		
	}
	printf("4. 1!+2!+3!+...+N! = %.2f\n", sum4);
}
int main()
{
	float sum1=0, sum2=0,sum3=0,sum4=0,i,n,f=1;
	printf("Input N= "); scanf("%f",&n);
	
	case1(i,n,sum1);
	case2(i,n,sum2);
	case3(i,n,sum3);
	case4(i,n,sum4,f);
	
	return 0;
}
