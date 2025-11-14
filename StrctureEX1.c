#include <stdio.h>
#include <string.h>

struct Books {
	char title[50], author[50], subject[100];
	int book_id;
	
};
int main(){
	struct Books Book1; //declare book1  0f books
	struct Books Book2; //declare book2  0f books
	
	//Book1
	strcpy( Book1.title, "C Programming");
	strcpy( Book1.author, "Mengkung");
	strcpy( Book1.subject, "Tutorial");
	Book1.book_id = 663115;
	
	//Book2
	strcpy( Book2.title, "Electrical book");
	strcpy( Book2.author, "Mengkung");
	strcpy( Book2.subject, "Tech");
	Book2.book_id = 372773;
	
	//Book1 info
	printf("Book 1 Title : %s\n", Book1.title);
	printf("Book 1 Author : %s\n", Book1.author);
	printf("Book 1 Subject : %s\n", Book1.subject);
	printf("Book 1 Book ID : %d\n", Book1.book_id);
	
	//Book2 info
	printf("Book 2 Title : %s\n", Book2.title);
	printf("Book 2 Author : %s\n", Book2.author);
	printf("Book 2 Subject : %s\n", Book2.subject);
	printf("Book 2 Book ID : %d\n", Book2.book_id);
	
	return 0;
}
