#include<stdio.h>
#include<stdlib.h>
// calloc can give more space memmory than malloc
int main(){
	int *p, n, i;
	p=calloc(n,sizeof(int));
	printf("Input N = "); scanf("%d", &n);
	for(i=0;i<n;i++){
		printf("Input P[%d] = ", i+1);scanf("%d",p+i);
	}
	printf("P = ");
	for(i=0;i<n;i++){
		printf("%d ",*(p+i));
	}
	
	
}
