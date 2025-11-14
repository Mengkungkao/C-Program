#include<stdio.h>
#include<stdlib.h>

int main(){
	int *p, i, n1, n2;
	printf("Enter size of array: "); scanf("%d", &n1);
	
	p= (int*) malloc(n1*sizeof(int));
	for (i=0; i<n1; i++){
		printf("Input Value= ");scanf("%d", p+i);
		
	}
	for (i=0; i<n1; i++){
		printf("%d  ",*(p+i));
	}
	printf("\nEnter New Size of Value= ");scanf("%d", &n2);
	p=realloc(p, n2*sizeof(int));
	for (i=n1;i<n2+n1;i++){
		printf("Input New Value= ");scanf("%d",  p+i);
		
	}
	for(i=0; i<n1+n2; i++){
		printf("%d  ",*(p+i));
	}
	return 0;
}
