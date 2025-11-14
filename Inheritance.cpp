#include<iostream>
using namespace std;
class base{
	protected:
		int x,y;
	public:
		void input(){
			cout<<"Input x = ";cin>>x;
			cout<<"Input y = ";cin>>y;
		}
	
		
};
class sub:public base{
	private:
		int z;
	public:
		void input(){
			base::input();
			cout<<"Input z = ";cin>>z;
			
		}
		void output(){
			cout<<"x = "<<x<<endl;
			cout<<"y = "<<y<<endl;
			cout<<"z = "<<z<<endl;
		}
	
};
int main(){
	sub test;
	test.input();
	test.output();
}
