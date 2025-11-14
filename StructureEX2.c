#include <stdio.h>
#include <string.h>

struct Books {
	char title[50], author[50], subject[100];
	int book_id;
	
};

void printBook (struct Books book);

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
	printBook(Book1);
	
	
	//Book2 info
	printBook(Book2);

	return 0;
}
void printBook  (struct Books book){
	printf("Book Title : %s\n", book.title);
	printf("Book Author : %s\n", book.author);
	printf("Book Subject : %s\n", book.subject);
	printf("Book Book ID : %d\n", book.book_id);
}
