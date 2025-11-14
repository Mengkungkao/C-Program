#include <stdio.h>
#include <math.h>
int main()
{
	char id[10], name[20], sex[6];
	float s, b, f, sb;
	
	fflush(stdin);
	printf("Input ID:", id); gets(id);
	printf("Input Name:",name); gets(name);
	printf("Input Sex:", sex); gets(sex);
	printf("Input Salary: $", s); scanf("%f", &s);
	
	printf("Your ID:%s\n", id);
	printf("Your Name:%s\n",name); 
	printf("Your Sex: %s\n", sex); 
	printf("Your salary: $%f\n",s);
	
	f=100;
	if ((strcmp(sex, "F")==0)||(strcmp(sex,"f")==0))
	{
		if (s >= f)
		{
			b=20;
		}
		else
		{
			b=10;
		}
	}
	else if((strcmp(sex, "M")==0)||(strcmp(sex,"m")==0))
	{
		if ( s >= f)
		{
			b=15;
		}
		else
		{
			b=10;
		}
	}
	else
	{
		printf("Wrong Sex input");
	}
	
	sb=s*(100+b)/100;
	
	printf("Your bonus: %.2f\n",b);
	printf("Your salary and bonus: $%.2f\n",sb);
	
	return 0;
}
