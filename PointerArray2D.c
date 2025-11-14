#include<stdio.h>
int main(){
int a[100][100],  r=2, c=2, i, j;
int *p;

p= &a[0][0];
for(i=0; i<r; i++){
	for (j=0; j<c; j++){
		printf("Input Array:[%d][%d] ",i+1,j+1); scanf("%d", (p+i)+j);
	}
}
for(i=0; i<r; i++){
	for (j=0; j<c; j++){
		printf("%d ",*((p+i)+j));
	}
}
return 0;
}
