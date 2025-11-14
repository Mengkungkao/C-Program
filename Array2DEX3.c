#include <stdio.h>
const int city =2;
const int week = 7;
int main(){
	int i, j;
	int temp[city][week];
	for (i=0; i<city; ++i){
		for (j=0;j<week;++j){
			printf("City %d, Day %d: ", i+1, j+1); scanf("%d", &temp[i][j]);
		}
	}
	printf("\nDisplaying values: \n\n");
	for (i=0;i<city;++i){
		for(j=0;j<week;++j){
			printf("City %d, Day %d = %d\n", i+1 ,j+1, temp[i][j]);
		}
	}
	return 0;
}
