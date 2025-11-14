#include<stdio.h>
#include<conio.h>
#include<math.h>

void case1()
{
	float i,n;
	float sum1=0;
	printf("Input N=");
	scanf("%f",&n);
	for (i=1;i<=n;i++)
	{
		sum1=sum1+i;
		printf("1. 1+2+3+...+N = %.2f\n",sum1);
	}		
}
void case2()
{
	float i,n;
	float sum2=0;
	printf("Input N=");
	scanf("%f",&n);
	for (i=0;i<=n;i=i+2)
	{
		sum2=sum2+i;
		printf("2. 2+4+6+...+N = %.2f\n",sum2);
	}
}
void case3()
{
	float i,n;
	float sum3=0;
	printf("Input N=");
	scanf("%f",&n);
	for (i=3;i<=n;i=i+2)
	{
		sum3=sum3+i;
		printf("3. 3+5+7+...+N = %.2f\n",sum3);
		
	}
		
}
void case4()
{
	float i,n;
	float sum4=0, f=1;
	printf("Input N=");
	scanf("%f",&n);
	for (i=1;i<=n;i++)
	{
		f=f*i;
		sum4=sum4+f;
		printf("4. 1!+2!+3!+...+N! = %.2f\n",sum4);
	}
}

int main()
{
	
	case1();
	case2();
	case3();
	case4();
	return 0;
}

