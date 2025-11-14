#include<iostream>
using namespace std;
int sum(int a, int b){
	return a+b;
}
int main(){
	int a,b;
	a=2;
	b=5;
	cout<<"Call Sum = "<<sum(a,b)<<endl;
	return 0;
}
