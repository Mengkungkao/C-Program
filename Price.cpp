#include <iostream>
using namespace std;
int main(){
	int code, qty;
	string name;
	double price,total,pay;
	cout<<"Input code=";cin>>code;
	cin.ignore();
	cout<<"Input Name=";getline(std::cin,name);
	cout<<"Input QTY=";cin>>qty;
	cout<<"Input price=";cin>>price;
	cout<<"Code: "<<code<<"\nName: "<<name<<"\nQTY: "<<qty<<"\nPrice: "<<price<<"$"<<endl;
	total=qty*price;
	cout<<"Total: "<<total<<"$"<<endl;
	if(total<1){
		pay=1;
	}
	else if(total<=10){
		pay=0.1;
	}
	else if(total<=20){
		pay=0.2;
	}
	else if(total<=30){
		pay=0.3;
	}
	else if(total<=40){
		pay=0.4;
	}
	else if(total<=50){
		pay=0.5;
	}
	else if(total<=60){
		pay=0.6;
	}
	else{
		pay=0.7;
	}
	cout<<"Payment: "<<total*pay<<"$"<<endl;
	
	return 0;
}
