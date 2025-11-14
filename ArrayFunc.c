#include <stdio.h>
#include <conio.h>

void input(int a[100], int n){
	int i;
	for (i=0; i<n; i++){
		printf("Input Array: "); scanf("%d",&a[i]);
	}
}
void output(int a[100], int n){
	int  i;
	for (i=0; i<n; i++){
		printf("%d  ", a[i]);
	}
}
int sum(int a[100], int n){
	int s=0, i;
	for( i=0; i<n; i++){
		s=s+a[i];
	}
	return s;
}
int main(){
	int a[100];
	int n;
	printf("Input N=");scanf("%d",&n);
	input(a,n);
	output(a,n);
	printf("\nSum Array= %d\n", sum(a,n));
}
