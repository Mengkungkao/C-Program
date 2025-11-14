#include <iostream>
using namespace std;
int main(){
	int id;
	string name, sex;
	float score;
	cout<<"Input ID=";cin>>id;
	cin.ignore();
	cout<<"Input Name=";getline(std::cin,name);
	cout<<"Input Gender=";cin>>sex;
	cout<<"Input Score=";cin>>score;
	

	cout<<"ID\tName\tGender\tScore\n";
	cout<<id<<"\t"<<name<<"\t"<<sex<<"\t"<<score<<endl;
	
	
	return 0;
}
