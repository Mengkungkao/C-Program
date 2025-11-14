#include <stdio.h>
#include <string.h>
struct info {
	char name[20], sex[6];
	int id;	
};
int main(){
	int i,n=0,op;
	struct info p[20];
		
	do {
		printf("\n1. Input ID/Name/Sex(M/F)\n");
		printf("2. Onput ID/Name/Sex\n");
		printf("3. Search \n");
		printf("4. Update \n");
		printf("5. Delete\n");
		printf("6. Sort by Name\n");
		printf("7. Sort by ID\n");
		
		printf("\nChoose one: "); scanf("%d",&op);
		switch(op){
			case 1: {
				printf("Enter N: ");scanf("%d",&n);
				for (i=0;i<n;i++){
					printf("\nInput ID: "); scanf("%d", &p[i].id);
					fflush(stdin);
					printf("Input Name: "); gets(p[i].name);
					printf("Input Sex: "); scanf("%s", &p[i].sex);
				}
			break;
			}
			case 2:{
				if(n>0){
				
					for(i=0; i<n;i++){
						printf("Name: %s\n", p[i].name);
						printf("Sex: %s\n", p[i].sex);
						printf("ID: %d\n", p[i].id);
						printf("\n");
					}
				}
				else{
					printf("No any info");
				}
			break;
			}
			case 3:{
				int s, b=0;
				
				printf("Search ID: "); scanf("%d",&s);
				for(i=0;i<n;i++){
				
					if(s==p[i].id){
						printf("Search found\n\n");
						printf("Name: %s\n", p[i].name);
						printf("Sex: %s\n", p[i].sex);
						printf("ID: %d\n", p[i].id);
						b=1;
						break;
						
					}
				
				}
				if(b==0){
					printf("Not found");
				}
				
				break;
			}
			case 4:{
				int s,nv,opt,b=0;
				char nn[20], ns[6];
				printf("Search ID: "); scanf("%d",&s);
				for(i=0;i<n;i++){
				
					if(s==p[i].id){
						printf("Search found\n");
						
						do{
							printf("1. Change Name\n2. Change ID\n3. Change Sex");
							printf("\nChoose one: "); scanf("%d", &opt);
							switch(opt){
								case 1:{
									fflush(stdin);
									printf("New Name: "); gets(nn);
									strcpy(p[i].name, nn);
									break;
								}
								case 2:{
									printf("New ID: "); scanf("%d",&nv);
									p[i].id=nv;
									break;
								}
								case 3:{
									printf("Sex: "); scanf("%s",&ns);
									strcpy(p[i].sex, ns);
									break;
								}
							}
							printf("\nPress Space to Change more\n");
						}
						while(getch()==32);
						printf("Name: %s\n", p[i].name);
						printf("Sex: %s\n", p[i].sex);
						printf("ID: %d\n", p[i].id);
						b=1;
						break;
					}
					
				}
				if (b==0){
						printf("Not found");
					}
			
				
				break;
			}
			case 5:{
				int s,j,b=0;
				
				printf("ID: "); scanf("%d",&s);
				for(i=0;i<n;i++){
				
					if(s==p[i].id){
						for(j=i;j<n;j++){
							p[j].id=p[j+1].id;
							strcpy(p[j].name,p[j+1].name);
							strcpy(p[j].sex,p[j+1].sex);
						}n--;
						printf("Deleted\n");
					}
				}			b=1;
				if(b==0){
					printf("Invalid ID");
				}
				break;
			}
			case 6:{
				
				break;
			}
			
		
		
	}
	printf("\nPress any Key to Continue\nPress ESC to Exit\n");
	}	
	while(getch()!=27);
	return 0;
	
	
	
	
}
