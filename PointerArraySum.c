#include<stdio.h>
int main(){
	int a[100], i, n, s=0;
	int *p;
	
	p = &a[0];
	
	printf("Input N = "); scanf("%d", &n);
	for(i=0; i<n; i++){
		printf("Input Array = "); scanf("%d", p+i);
		
	}
	
	for (i=0; i<n; i++){
		printf("%d  ", *(p+i));
		s += *(p+i);
	}
		printf("\nSum = %d ", s);
	return 0;
	}
