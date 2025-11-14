#include<iostream>
using namespace std;
class test1{
	protected:
		int x,y;
	public:
		test1(){
			x=0;y=0;
		}
		test1(int a,int b){
			this->x=a;
			this->y=b;
		}
		
	
		
};
class test2:public test1{
	private:
		int z;
	public:
		tast2(){
			test1:test1();
			z=0;
		}
		test2(int a, int b, int c){
			test1:test1();
			this->z=z;
			
		}
		void input(){
			cout<<"Input x = ";cin>>x;
			cout<<"Input y = ";cin>>y;
			cout<<"Input z = ";cin>>z;
			
		}
		void Output(){
			cout<<"x = "<<x<<endl;
			cout<<"y = "<<y<<endl;
			cout<<"z = "<<z<<endl;
		}
	
};
int main(){
	test2 obj2;
	obj2.Output
}
