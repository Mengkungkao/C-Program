#include <stdio.h>
#include <math.h>
int main()
{
	int op;
	float i,n;
	float sum=0, f=1;
	printf("1. 2+4+6+...+N\n");
	printf("2. 3+5+7+...+N\n");
	printf("3. 1!+2!+3!+...+N!\n");
	printf("4. Cos(1)+Cos(2)+...+Cos(N), N is Radian\n");
	printf("5. 1/2+2/2+3/2+...+N/2\n");
	printf("6. 2/1!+2/2!+2/3!+...+2/N!\n");
	printf("Please Choose one:",op);
	scanf("%d",&op);
	printf("Input N=",n);
	scanf("%f",&n);
	switch(op)
	{
		case 1:{
			sum=0;
			for (i=0;i<=n;i=i+2)
			{
				sum=sum+i;
			}
			break;
		}
		case 2:{
			sum=0;
			for (i=3;i<=n;i=i+2)
			{
				sum=sum+i;
			}
			break;
		}
		case 3:{
			sum=0;
			for (i=1;i<=n;i=i+1)
			{
				f=f*i;
				sum=sum+f;
			}
			break;
		}
		case 4:{
			for (i=1;i<=n;i++)
			{
				sum=sum+cos(i);
			}
			break;
		}
		case 5:{
			for (i=1;i<=n;i=i+1)
			{
				sum=sum+i/2;
			}
			break;
		}
		case 6:{
			for (i=1;i<=n;i=i+1)
			{
				f=f*i;
				sum=sum+2/(f);
			}
			break;
		}
	}
	printf("---------------------------------\n");
	printf("Answer:%.2f\n",sum);
	return 0;
}
