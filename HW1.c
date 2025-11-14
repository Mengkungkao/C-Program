#include <stdio.h>
int main()
{
	int id;
	char name[20], sex;
	float score;
	
	printf("Enter ID: ");  scanf("%d",&id);
	fflush(stdin);
	printf("Enter Name: "); gets(name);
	printf("Enter Sex (M/F): "); scanf("%c", &sex);
	printf("Enter Score: "); scanf("%f", &score);
	
	printf("Your ID: %d\n", id);
	printf("Your Name: %s\n",name);
	printf("Your Sex: %c\n",sex);
	printf("Your Score: %.2f\n",score);
	return 0;
	
}
