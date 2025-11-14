#include<iostream>
using namespace std;
class pupil{
	private:
		int id;
		string name,sex;
		float score;
	public:
		void input(){
			cout<<"ID: ";cin>>id;
			cout<<"Name: ";cin>>name;
		}
	
		void output(){
			cout<<"ID:"<<id<<endl;
			cout<<"Name: "<<name<<endl;
			
		}
	
		void setID(int i){
			this->id=i;
		}
		void setName(string n){
			this->name=n;
		}
		int getID(){
			return id;
		}
		string getName(){
			return name;
		}
};
int main(){
	
	pupil stu;
	stu.input();
	stu.output();
	stu.setID(20170317);
	stu.setName("KAO Mengkung");
	cout<<"ID: "<<stu.getID()<<endl;
	cout<<"Name: "<<stu.getName()<<endl;
	return 0;
}
