#include<iostream>
using namespace std;
class employee{
	private:
		int id;
		string name,sex;
		float salary;
	public:
		employee(){
			id=0;
			name="N/A";
			sex="N/A";
			salary=0;
		}
		employee(int i,string n,string s,float sa){
			id=i;
			name=n;
			sex=s;
			salary=sa;
			
		}
		void input(){
			cout<<"ID: ";cin>>id;
			cout<<"Name: ";cin>>name;
			cout<<"Sex: "; cin>>sex;
			cout<<"Salary: "; cin>>salary;
			
		}
		void output(){
			cout<<"ID: "<<id<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Sex: "<<sex<<endl;
			cout<<"salary: "<<salary<<endl;
		}
};
int main(){
	employee staff;
	employee staff1;
	staff1.input();
	staff1.output();
	cout<<"................................"<<endl;
	employee staff2(123,"Mengkung KAO","Male",1000);
	staff2.output();
	cout<<"................................"<<endl;
	
	staff.output();
	return 0;
}
