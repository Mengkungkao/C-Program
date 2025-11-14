#include<stdio.h>
int main(){
	int x=100, y=200;
	int *p1, *p2;
	
	p2 = &y;
	p1 = &x;
	printf("Value P1+P2= %d\n", (*p1)+(*p2));
	}
