#include <stdio.h>
int main()
{
	int id;
	char name[20];
	char sex;
	float score;
	printf("Input ID="); scanf("%d",&id);
	fflush(stdin);
	printf("Input Full Name="); gets(name);
	printf("Input Gender(M/F)="); scanf("%c", &sex);
	printf("Input Score="); scanf("%f", &score);
	printf("Your ID=%d\n");
	printf("Your Full Name=%s\n", name);
	printf("Your Gender=%c\n", sex);
	printf("Input Score=%f\n", score);
	
	return 0;
}

