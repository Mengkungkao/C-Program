#include<iostream>
#include<conio.h>
#include<stdlib.h>
#include<string.h>

using namespace std;
class Employee{
	private:
		int id;
		char name[20],sex[6];
		double salary;
	public:
		Employee(){
			id=0;
			strcpy(name,"N/A");
			strcpy(sex,"N/A");
			salary=0;
		}
		void input(){
			cout<<"Input ID";cin>>id;
			cout<<"Input Name";cin>>name;
			cout<<"Input Sex";cin>>sex;
			cout<<"Input Salary";cin>>salary;
		}
		int getid(){
			return id;
		}
		void output(){
			cout<<"	"<<id<<"	"<<name<<"	"<<sex<<"	"<<salary<<endl;
		}
};
int main(){
	int i,n,j;
	Employee *pemp;
	Employee temp;
	cout<<"Input N: ";cin>>n;
	pemp=(Employee*)calloc(n,sizeof(Employee));
	for(i=0;i<n;i++){
		(pemp+i)->input();
	}
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if((pemp+i)->getid() > (pemp+j)->getid()){
				temp=pemp+i;
				(pemp+i)=(pemp+j);
				(pemp+j)=temp;
			}
		}
	}
	for(i=0;i<n;i++){
		(pemp+i)->output();
	}
	
	return 0;
}
