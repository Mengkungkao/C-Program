#include<stdio.h>
int main(){
	int x=100;
	int *ptr;
	
	printf("Value X = %d\n", x);
	ptr = &x;
	printf("Value P = %d\n", *ptr);
	}
