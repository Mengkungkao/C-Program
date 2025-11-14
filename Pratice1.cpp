#include <iostream>
using namespace std;
int main(){
	int id;
	string name, sex, address;
	float salary;
	cout<<"Input ID=";cin>>id;
	cin.ignore();
	cout<<"Input Name=";getline(std::cin,name);
	cout<<"Input Gender=";cin>>sex;
	cout<<"Input Salary=";cin>>salary;
	cin.ignore();
	cout<<"Input Address=";getline(std::cin,address);

	cout<<"ID\tName\tGender\tSalary\tAddress\n";
	cout<<id<<"\t"<<name<<"\t\t"<<sex<<"\t"<<salary<<"\t"<<address<<endl;
	
	
	return 0;
}
