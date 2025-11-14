#include<stdio.h>
int main(){
	int x=100;
	int *p1;	//lv0
	int **p2;	//lv1
	int ***p3;	//lv2
	
	//lv higher can point lv lower
	p1 = &x;
	p2 = &p1;
	p3 = &p2;
	
	printf(" X = %p\n", &x);
	printf(" P1 = %p\n", p1); // if we use " * " it show value
	printf(" P2 = %p\n", *p2);
	printf(" P3 = %p\n", **p3);
	}
