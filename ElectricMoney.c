#include <stdio.h>
#include <string.h>

struct e {
	int price,energy;
};
int main (){
	int m,total;
	struct e m;
	struct e total;
	printf("Input Energy You Used: ");scanf("%d",&m.energy);
	if (m.energy>0){
		m.price=500;
	}
	else if(m.energy>10){
		m.price=1000;
	}
	else if(m.energy>20){
		m.price=1500;
	}
	else if(m.energy>30){
		m.price=2000;
	}
	else if(m.energy<=0){
		m.price=0;
	}
	else(m.energy>40){
		m.price=2500;
	}
}
