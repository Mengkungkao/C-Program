#include<stdio.h>
#include<stdlib.h>
int main(){
	int *p, m, op;
	p=(int*)malloc(sizeof(int));
	printf("Input P=");scanf("%d",p);
	printf("P=%d\n",*p);
	
	return 0;
}
