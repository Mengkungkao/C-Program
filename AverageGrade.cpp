#include <iostream>
#include<math.h>
using namespace std;
int main(){
	float s1,s2,s3,s4,s5,average;
	cout<<"Input 5 Score:\n";cin>>s1;cin>>s2;cin>>s3;cin>>s4;cin>>s5;
	cout<<"total = "<<s1+s2+s3+s4+s5<<endl;
	average=(s1+s2+s3+s4+s5)/5;
	cout<<"average = "<<average<<endl;
	if(average<50){
		cout<<"grade = F"<<endl;
	}
	else if(average<=60){
		cout<<"grade = E"<<endl;
	}
	else if(average<=70){
		cout<<"grade = D"<<endl;
	}
	else if(average<=80){
		cout<<"grade = C"<<endl;
	}
	else if(average<=90){
		cout<<"grade = B"<<endl;
	}
	else{
		cout<<"grade = A"<<endl;
	}
	
	
	
	return 0;
}
