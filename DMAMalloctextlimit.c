#include<stdio.h>
#include<stdlib.h>
int main(){
	int n;
	char *text;
	printf("Enter limit of text ");
	scanf("%d",&n);
	
	
	text=(char*)malloc(n*sizeof(char));
	
	printf("Enter Text = ");
	scanf(" "); //clear buffeer
	gets(text);
	
	printf("Your Text is: %s\n",text);
	
	free(text); //free memory
	return 0;
}
