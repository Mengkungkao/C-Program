#include<iostream>
using namespace std;
class Box{
	public:
		Box(double l=2.0,double b=2.0,double h=2.0){
			cout<<"Constructor called.\n";
			length = l;
			breadth = b;
			height = h;
		}
		double Volume(){
			return length*breadth*height;
		}
		private:
			double length,breadth,height;
};
int main(void){
	Box Box1(3.0, 1.0, 1.5);
	Box Box2(8.0, 6.0, 2.0);
	Box *pBox;
	pBox=&Box1;
	cout<<"Volume of Box1: "<<pBox->Volume()<<endl;
	pBox=&Box2;
	cout<<"Volume of Box2: "<<pBox->Volume()<<endl;
	return 0;
}
