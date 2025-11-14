#include<iostream>
using namespace std;

void nonreturn(){
	cout<<"hello"<<endl;
}
int returnfunc(){
	return 10+5;
}
void parameter(int a, int b){
	//a=10;b=5; //a,b have value only in this func
	cout<<a<<"+"<<b<<"="<<a+b<<endl;
}
int returnpara(int a, int b){
	//a=10;b=5; //a,b have value only in this func
	return a+b;
}
int main(){
	int a,b;
	a=10;b=5;// for all func
	nonreturn();
	int returnf= returnfunc();
	cout<<returnf<<endl;
	parameter(a,b);
	returnf=returnpara(a,b);
	cout<<returnf<<endl;
}
