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
		void output(){
			cout<<"ID: "<<id<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Sex: "<<sex<<endl;
			cout<<"Score: "<<score<<endl;
		}
};
int main(){
	Student stu;
	stu.output();
	return 0;
}
