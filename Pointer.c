#include<stdio.h>
int main(){
	int x;
	int *ptr;
	
	printf("Address Variable X = %p\n", &x);
	printf("Address Pointer Ptr = %p\n", &ptr);
	
	ptr = &x;
	printf("Address Pointer Ptr = %p\n", ptr); 
	// we dont use "&" with ptr to show new address
	// if we do it come the same address
	}
