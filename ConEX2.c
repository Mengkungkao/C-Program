#include <stdio.h>
#include <math.h>
int main()
{
	char name[20], pw[20], cpw[20];
	printf("Enter username:", name); scanf("%s", &name);
	printf("Enter password:", pw); scanf("%s", &pw);
	printf("Enter confirm password:", cpw); scanf("%s", &cpw);
	if (strcmp(name, "mengkung")==0)
	{
		if(strcmp(pw, "kmk")==0)
		{
			if (strcmp(cpw, "kmk")==0)
			{
				printf("Welcome to login to our programming world!");
			}
			else
			{
				printf("Wrong confirm password!");
			}
		}
		else
		{
			printf("Wrong password!");
		}
	}
	else
	{
		printf("Wrong Username!");
	}
	return 0;
}
