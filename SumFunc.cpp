#include<iostream>
using namespace std;
int n;
void sum1(){
	int i,sum=0;
	for(i=0;i<=n;i++){
		sum=sum+i;
	}
	cout<<"1+2+...+N = "<<sum<<endl;
}
void sum2(){
	int i,sum=0;
	for(i=2;i<=n;i=i+2){
		sum=sum+i;
	}
	cout<<"2+4+...+N = "<<sum<<endl;
}
void sum3(){
	int i,sum=0;
	for(i=3;i<=n;i=i+2){
		sum=sum+i;
	}
	cout<<"1+2+...+N = "<<sum<<endl;
}
void sum4(){
	int i,sum=0,j;
	for(i=1;i<=n;i++){
		n=n*i;
		sum=sum+n;
	}
	cout<<"1!+2!+...+N! = "<<sum<<endl;
}
int main(){
	cout<<"Input N = ";cin>>n;
	sum1();
	sum2();
	sum3();
	sum4();
	return 0;
}
