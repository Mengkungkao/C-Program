#include<iostream>
using namespace std;
class test1{
	protected:
		int x,y,z;
	public:
		void input(){
			cout<<"Input X=";cin>>x;
			cout<<"Input Y=";cin>>y;
			cout<<"Input Z=";cin>>z;
		}
		void output(){
			cout<<"X="<<x<<endl;
			cout<<"Y="<<y<<endl;
			cout<<"Z="<<z<<endl;
		}
};
int main(){
	test1 obj1;
	test1 kmk;
	obj1.input();
	obj1.output();
	kmk.input();
	kmk.output();
	return 0;
}
