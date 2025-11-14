		#include<iostream>
using namespace std;
class Student{
	private:
		int id;
		string name,sex;
		float score;
	public:
		Student(){
			id=0;
			name="Null";
			sex="Null";
			score=0;
		}
		Student(int i,string n,string s,float sc){
			id=i;
			name=n;
			sex=s;
			score=sc;
			
		}
		void output(){
			cout<<"ID: "<<id<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Sex: "<<sex<<endl;
			cout<<"Score: "<<score<<endl;
		}
};
int main(){
	Student stu1;
	Student stu(111,"KMK","M",99);
	stu.output();
	cout<<"............................................................."<<endl;
	stu1.output();
	return 0;
}
