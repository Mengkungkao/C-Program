#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
void case1(int n, int i, int a[]){
	for (i=0;i<n;i++){
		printf("Input Array="); scanf("%d",&a[i]);
	}
}
void case2(int n, int i, int a[]){
	for (i=0;i<n;i++){
		printf("%d  ", a[i]);
	}
}
void case3(int n, int i, int a[]){
	int svalue;
	int b=0;
	printf("Input Value: "); scanf("%d", &svalue);
	for (i=0;i<n;i++){
		if (svalue == a[i]){
		printf("%d search found  at %d in ", svalue, i+1);
		b=1;
		break;
		}
	}
	if (b==0){
		printf("Search not found\n");
	}
}
void case4(int n, int i, int a[]){
		int svalue, nvalue, b=0;
		printf("Input search value:"); scanf("%d",&svalue);
		for (i=0; i<n; i++){
			if(a[i]==svalue)
			{
				printf("Input New Value:"); scanf("%d",&nvalue);
				a[i]=nvalue;
				b=1; break;
			}
		}
		if(b==0){	
			printf("Invalid Update");
		}
	}
void case5(int n, int i, int a[]){
	int j, t=0;
	for(i=0; i<n; i++){
		for (j=i+1; j<n; j++){
			if(a[j]<a[i]){
				t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
	}
	for(i=0; i<n;i++){
		printf("%d  ", a[i]);
	}
}
void case6(int n, int i, int a[]){
	int del, j;
	
	printf("Deleting Value: "); scanf("%d", &del);
	for(i=0; i<n;i++){
		if (del==a[i]){
			for(j=i; j<n;j++){
				a[j]=a[j+1];
			}	
			n--;
			printf("Deleted\n");
		}
	}
	
}
void case7(int n, int i, int a[]){
	n=n+1;
	for (i=n-1; i<n; i++){
		printf("Input Array: "); scanf("%d", &a[i]);
	}
	for (i=0; i<n;i++){
		printf("%d ",a[i]);
	}
}

int main(){
	int a[100],n,i,op;
	
	do{
		printf("1. Input\n");
		printf("2. Output\n");
		printf("3. Search\n");
		printf("4. Update\n");
		printf("5. Sort\n");
		printf("6. Delete\n");
		printf("7. Insert\n");
		printf("8. Insert N values\n");
		
		printf("Choose an option:"); scanf("%d", &op);
		switch(op)
		{
			case 1:{
				printf("Input N="); scanf("%d",&n);
				case1(n,i,a);
				}
				break;
			case 2:{
				case2(n,i,a);
				}
				break;
			
			case 3:{
				case3(n,i,a);
				}
				break;
			
			case 4:{
				case4(n,i,a);
				}
				break;
			case 5:{
				case5(n,i,a);
				}
				break;
			case 6:{
				case6(n,i,a);
				n--;
				break;
			}
			case 7:{
				case7(n,i,a);
				n=n+1;
				break;
			}
			case 8:{
				
				break;
			}
		}
		printf("Press Enter to continue...\n");
		
	}
	while(getch()!=27);
	return 0;
}
