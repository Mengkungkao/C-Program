#include<stdio.h>
#include<math.h>

int main(void){
	int a,b,c;
	printf("Enter 3 values\n");scanf("%d %d %d", &a ,&b ,&c);
	if(a>b){
		swap(&a,&b);
	}
	if(a>c){
		swap(&a,&c);
	}
	if(b>c){
		swap(&b,&c);
		
	}
	printf("A=%d\nB=%d\nC=%d\n",a,b,c);
	return 0;
}
void swap(int *x,int *y){
	int temp=*x;
	*x=*y;
	*y=temp;
}
