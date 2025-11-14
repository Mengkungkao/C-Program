#include<stdio.h>
int main(){
	int a[100], i, n;
	int *p;
	
	p = &a[0];
	
	printf("Input N = "); scanf("%d", &n);
	for(i=0; i<n; i++){
		printf("Input Array = "); 
		//u can use one either  of them
		scanf("%d", p+i); 
		//scanf("%d", &a[i]);
		
	}
	for (i=0; i<n; i++){
		printf("%d  ", *(p+i));
	}
	return 0;
	}
