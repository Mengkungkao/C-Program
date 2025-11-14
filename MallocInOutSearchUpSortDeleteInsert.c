#include<stdio.h>
#include<stdlib.h>
int main(){
	int *p, n, op, i;
	p=(int*)malloc(sizeof(int));
	do {
	printf("1. Input\n");
	printf("2. Output\n");
	printf("3. Search\n");
	printf("4. Update\n");
	printf("5. Sort Ascending\n"); //small to big
	printf("6. Sort Descending\n");//opposite number 5
	printf("7. Delete\n");
	printf("8. Insert\n");
	printf("9. Insert N value\n");
	printf("Choose one: "); scanf("%d", &op);
	switch(op){
		case 1:{
			printf("Input N= "); scanf("%d", &n);
			for(i=0; i<n; i++){
				printf("Input P=");scanf("%d",p+i);
			}
			
			break;
		}
		case 2:{
			for(i=0;i<n;i++){
				printf("%d  ",*(p+i));
			}
			break;
		}
		case 3:{
			int svalue;
			int b=0;
			printf("Input Search value: "); scanf("%d", &svalue);
			for(i=0;i<n;i++){
			
				if(svalue==*(p+i)){
					printf("%d Search found at %d place\n",svalue, i+1);
					b=1;
					break;
				}
			}
			if(b==0){
					printf("Search not found\n");
				}
			break;
		}
		case 4:{
			int svalue, nvalue;
			int b=0;
			printf("Input old value: "); scanf("%d", &svalue);
			for(i=0;i<n;i++){
			
				if(svalue==*(p+i)){
					printf("Input New Value: "); scanf("%d", &nvalue);
					*(p+i)=nvalue;
					b=1;
					break;
				}
				
			}
			if(b==0){
					printf("Invalid\n");
				}
			
			break;
		}
		case 5:{
			int t=0, j;
			for(i=0;i<n;i++){
				for (j=i+1; j<n; j++){
					if (*(p+i)>*(p+j)){
						t=*(p+i);
						*(p+i)=*(p+j);
						*(p+j)=t;
					}
				}
			}
			for(i=0; i<n;i++){
				printf("%d ", *(p+i));
			}
			break;
		}
		case 6:{
			int t=0, j;
			for(i=0;i<n;i++){
				for (j=i+1; j<n; j++){
					if (*(p+j)>*(p+i)){
						t=*(p+j);
						*(p+j)=*(p+i);
						*(p+i)=t;
					}
				}
			}
			for(i=0; i<n;i++){
				printf("%d ", *(p+i));
			}
			
			break;
		}
		case 7:{
			int svalue, j;
			
			printf("Input what you want to delete: "); scanf("%d", &svalue);
			for(i=0;i<n;i++){
				if(svalue==*(p+i)){
					for(j=i; j<n; j++){
						*(p+j)=*(p+j+1);
					}
					n--;
				}
			}
			break;
		}
		case 8:{
			n=n+1;
			int nvalue;
			printf("Input new value: "); scanf("%d", &nvalue);
			for(i=n-1;i<n;i++){
				*(p+i)=nvalue;
			}
			break;
		}
		case 9:{
			int n2;
			printf("Enter N = "); scanf("%d", &n2);
			p=realloc(p,n2*sizeof(int));
			for(i=n; i<n+n2; i++){
				printf("Enter New Vaue "); scanf("%d", p+i);
			}
			for(i=0; i<n+n2; i++){
				printf("%d ",*(p+i));
			}
			n=n+n2;
			break;
		}
	}
	
	printf("Press any keys to continue and ESC to Exit\n");
}
	while(getch()!=27);
	return 0;
}

