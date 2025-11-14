#include<iostream>
#include<conio.h>
using namespace std;
class employee{
	private:
		int id;
		string name,sex;
		double salary;
	public:
		employee(){
			id=0;
			name="Null";
			sex="Null";
			salary=0;
		}
		int getid(){
			return id;
		}
		void setname(string n){
			name=n;
		}
		void setsex(string s){
			sex=s;
		}
		void setsalary(double s){
			salary=s;
		}
		void input(){
			cout<<"ID: ";cin>>id;
			cout<<"Name: ";cin>>name;
			cout<<"Sex: "; cin>>sex;
			cout<<"Salary: "; cin>>salary;
			
		}
		
		void output(){
			cout<<id<<"\t"<<name<<"\t"<<sex<<"\t"<<salary<<endl;
		}
};
int search(employee emp[20], int n){
	int scode,b=0;
	int index=-1;
	cout<<" Input Code to Search: ";cin>>scode;
	for(int i=0;i<n;i++){
		if(emp[i].getid()==scode){
			b=1;
			emp[i].output();
			index=i;
			break;
		}
	}
	if(b==0){
		cout<<"Search not found\n";
		return index;
	}
}
int main(){
	int n,op,i;
	employee emp[20];
	do{
		cout<<"1. Input"<<endl;
		cout<<"2. Ouput"<<endl;
		cout<<"3. Search"<<endl;
		cout<<"4. Update"<<endl;
		cout<<"5. Sort"<<endl;
		cout<<"6. Insert"<<endl;//8
		cout<<"7. Delete"<<endl;//6
		cout<<"Choose number (1-7): ";cin>>op;
		switch(op){
			case 1:{
				cout<<"Input Number of People: ";cin>>n;
				for(i=0;i<n;i++){
					emp[i].input();
				}
				break;
			}
			case 2:{
				for(i=0;i<n;i++){
					emp[i].output();
					
				}
				break;
			}
			case 3:{
				int index=search(emp,n); //Return Func
				if(index==-1){
					cout<<"Error Search\n";
				}
				else{
					cout<<"";
				}
				break;
			}
			case 4:{
				string nname,nsex;
				double nsalary;
				int index=search(emp,n);
				if(index==-1){
					cout<<"Error Search\n";
				}
				else{
					cout<<"Input New Name: ";cin>>nname;
					cout<<"Input New Sex: ";cin>>nsex;
					cout<<"Input New Salary: ";cin>>nsalary;
					emp[index].setname(nname);
					emp[index].setsex(nsex);
					emp[index].setsalary(nsalary);
					cout<<"Update Completed\n";

				}
				break;
			}
			case 5:{
				employee temp;
				int op1;
				cout<<"1. Sort Accending"<<endl;
				cout<<"2. Sort Descending"<<endl;
				cout<<"choose one: ";cin>>op1;
				switch(op1){
					case 1:{
						for(i=0;i<n;i++){
							for(int j=i+1;j<n;j++){
								if(emp[i].getid()>emp[j].getid()){
									temp=emp[i];
									emp[i]=emp[j];
									emp[j]=temp;
								}
							}
						}
					
						break;
					}
					case 2:{
						for(i=0;i<n;i++){
							for(int j=i+1;j<n;j++){
								if(emp[i].getid()<emp[j].getid()){
									temp=emp[j];
									emp[j]=emp[i];
									emp[i]=temp;
								}
							}
						}
					
						break;
					}
					
				}
				cout<<"Sorted!!!"<<endl;
				
				break;
			}
			case 6:{
				int n1;
				cout<<"How many users do you want to add?"<<endl;
				cout<<"Input N: ";cin>>n1;
				
				for (i=n; i<n+n1; i++){
				
					emp[i].input();
				}
				n=n+n1;
				cout<<"Output\n"<<endl;
				for (i=0; i<n;i++){
					emp[i].output();
				}
			
			break;
			}
			case 7:{
				int del, j;
				cout<<"Deleting ID: "; cin>>del;
				for(i=0; i<n;i++){
					if (del==emp[i].getid()){
						for(j=i; j<n;j++){
							emp[j]=emp[j+1];
						}	
					n--;
					cout<<"Deleted\n";
				}
	}
				break;
			}
		}
		cout<<"Press Enter to Continue\n";
	}
	while(getch()==13);
	return 0;
}
