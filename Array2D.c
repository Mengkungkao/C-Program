#include <stdio.h>
int main(){
	float a[2][2];
	int i, j;
	printf("Enter elements of matrix\n");
	for (i=0; i<2;i++){
		for (j=0; j<2; j++){
			printf("Enter a [%d][%d]",i+1,j+1); scanf("%f", &a[i][j]);
		}
	}
	printf("Matrix\n");
	printf("%.1f",a[i][j]);
	return 0;
}
