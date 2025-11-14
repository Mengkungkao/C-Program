#include <iostream>
using namespace std;
int main(){
	int a[50],i,n,s,op;
	do{
		cout<<"1. Input\n2. Output\n3. Search\n"<<endl;
		cout<<"Choose one: ";cin>>op;
		switch(op){
			case 1:{
				cout<<"Input N = ";cin>>n;
				for (i=0;i<n;i++){
					cout<<"Input Value: ";cin>>a[i];
				}
				break;
			}
			case 2:{
				for(i=0;i<n;i++){
					cout<<a[i]<<"  "<<endl;
				}
				break;
			}
			case 3:{
				int b=0;
				cout<<"Input Search Value: ";cin>>s;
				for(i=0;i<n;i++){
					if(s==a[i]){
						cout<<s<<"Search found at "<<i+1<<endl;
						b=1;
					}
				}
				if(b=0){
					cout<<"Search not found"<<endl;
				}
				break;
			}
		}
	}
	while(getch()!=27);
	return 0;
}
