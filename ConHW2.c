#include <stdio.h>
#include <math.h>
int main()
{
	float s1, s2, s3, s4, s5, total,average;
	printf("Input first score:", s1); scanf("%f", &s1);
	printf("Input second score:", s2); scanf("%f", &s2);
	printf("Input third score:", s3); scanf("%f", &s3);
	printf("Input fourth score:", s4); scanf("%f", &s4);
	printf("Input fifth score:", s5); scanf("%f", &s5);
	
	total= s1+s2+s3+s4+s5;
	average=total/5;
	printf("First score: %.2f\n",s1);
	printf("Second score: %.2f\n",s2);
	printf("Third score: %.2f\n",s3);
	printf("Fourth score: %.2f\n",s4);
	printf("Fifth score: %.2f\n",s5);
	printf("Total score: %.2f\n",total);
	printf("Average score: %.2f\n",average);
	
	if (average<0){
		printf("Error input score");
	}
	else if (average<=50){
		printf("Your grade is F");
	}
	else if (average<=60){
		printf("Your grade is E");
	}
	else if (average<=70){
		printf("Your grade is D");
	}
	else if (average<=80){
		printf("Your grade is C");
	}
	else if (average<=90){
		printf("Your grade is B");
	}
	else if (average<=100){
		printf("Your grade is A");
	}
	else
	{
		printf("Error input score");
	}
}
