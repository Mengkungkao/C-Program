#include<stdio.h>
int main()
{
	int i,j,n;
	char menu_option;
	printf ("Input N: ");scanf("%d:",&n);
	printf("a/ For Loop\n");
	printf("b/ While Loop\n");
	printf("Choose one: "); scanf("%s",&menu_option);
	switch(menu_option)
	{
    case 'a':{
    		for(i=n;i>=1;i--)
    	{
    		for(j=i;j<=i;j++)
    		{
    			printf("%d",j);
			}
			printf("\n");
		}
        break;
    }
    case 'b':{
	
    	i=n;
		while(i>=1)
		{
			j=1;
			while(j<=i)
			{
				printf("%d",j);
			}
			printf("\n");
		}
        break;
    }
	return 0;
}}
