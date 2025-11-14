#include <stdio.h>
int main(){
	int a[100],n,i,op;
	
	do{
		printf("1. Input\n");
		printf("2. Output\n");
		printf("3. Search\n");
		printf("4. Update\n");
		printf("5. Exit\n");
	
	
		printf("Choose a option: "); scanf("%d", &op);
		switch(op){
			case 1:{
				printf("Input N="); scanf("%d",&n);
				for (i=0;i<n;i++)
				{
					printf("Input Array="); scanf("%d",&a[i]);
				}
				break;
			}
			case 2:{
				for (i=0;i<n;i++){
					printf("%d  ", a[i]);
				}
				break;
			}
			case 3:{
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
				break;
			}
			case 4:{
				
				break;
			}
			case 5:{
				
				break;
			}
		} //end switch
	printf("Press Enter to continue...\n");
	}
	while(getch()==13);
}
