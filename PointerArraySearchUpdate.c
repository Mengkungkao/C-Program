#include <stdio.h>
int main(){
	int a[100],n,i,op,*p;
	
	do{
		printf("1. Input\n");
		printf("2. Output\n");
		printf("3. Search\n");
		printf("4. Update\n");
		printf("5. Exit\n");
	
		p= &a[0];
		printf("Choose a option: "); scanf("%d", &op);
		switch(op){
			case 1:{
		
				printf("Input N="); scanf("%d",&n);
				for (i=0;i<n;i++)
				{
					printf("Input Array="); scanf("%d",p+i);
				}
				break;
			}
			case 2:{
				for (i=0;i<n;i++){
					printf("%d  ", *(p+i));
				}
				break;
			}
			case 3:{
				int svalue;
				int b=0;
				printf("Input Value: "); scanf("%d", &svalue);
				for (i=0;i<n;i++){
					if (svalue == *(p+i)){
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
				int svalue, nvalue, b=0;
				printf("Input search value:"); scanf("%d",&svalue);
				for (i=0; i<n; i++){
				if(*(p+i)==svalue)
				{
					printf("Input New Value:"); scanf("%d",&nvalue);
					*(p+i)=nvalue;
					b=1; break;
				}
		}
		if(b==0){	
			printf("Invalid Update");
		}
				
				break;
			}
			
			case 5:{
				exit(0);
				break;
			}
		} //end switch
	printf("\nPress Enter to continue...\n");
	}
	while(getch()==13);
}
