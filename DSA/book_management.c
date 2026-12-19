#include <stdio.h>
#include <stdlib.h>

struct Book {
    int book_id;
    char book_name[50];
    struct Book *next;
};

struct Book *head = NULL;

void addBook() {
    struct Book *temp, *newbook;
    newbook = (struct Book*)malloc(sizeof(struct Book));
    
    if (newbook == NULL) {
        printf("\nMemory Allocation Failed!!");
        return;
    }
    
    printf("\nEnter Book Id: ");
    scanf("%d", &newbook->book_id);
    
    printf("Enter Book Name: ");
    scanf("%49[^\n]", &newbook->book_name);
    
    newbook->next = NULL;
    
    if (head == NULL) {
        head = newbook;
    } else {
        temp = head;
        while (temp->next != NULL) { // Stops at the last node
            temp = temp->next;
        }
        temp->next = newbook;
    }
    
    printf("Book Added!!\n");
}
void removeBook(){
	struct Book *temp , *prev;
	int id;
	if(head==NULL){
		printf("No Books Available!!");
		return;
	}
	printf("\nEnter Book Id: ");
	scanf("%d", &id);
	temp=head;
	prev=NULL;
	while(temp!=NULL && temp->book_id!=id){
		prev=temp;
		temp = temp->next;
		
	}
	if(temp==NULL){
		printf("\nBook Not Found!!");
		return;
	}
	if(prev==NULL){
		head = temp->next;
	}else {
		prev->next=temp->next;
	}
	free(temp);
	printf("\nBook Removed!!");
}
void displayBook(){
	struct Book *temp;
	if(head==NULL){
		printf("\nNo Books Available!!");
		return;
	}
	temp=head;
	printf("\nBook Details\n");
	while(temp!=NULL){
		printf("\nBook Id : %d\n",temp->book_id);
		printf("\nBook Name : %s\n", temp->book_name);
		printf("\n--------------------");
		temp=temp->next;
		
	}
}
void searchBook(){
	struct Book *temp; int id;
	printf("\nEnter Id to search : ");
	scanf("%d", &id);
	temp = head;
	while(temp!=NULL){
		if (temp->book_id == id){
			printf("\nBook Found!!");
			printf("\nBook Id : %d", temp->book_id);
			printf("\nBook Name : %s", temp->book_name );
			return;
		}
		temp = temp->next;
		
	}
	printf("\nBook Not found!!");
	
}
void countBook(){
	struct Book *temp; int count=0;
	if(head==NULL){
		printf("\nNo Books Available to count");
		return;
	}
	temp = head;
	while(temp!=NULL){
		count++;
		temp=temp->next;
	}
	printf("\nTotal No of Books : %d", count);
	
}
int main(){
	int choice;
	do {
		printf("\n======Book Management System=========");
		printf("\n1.Add Book\n2.Remove Book \n3.Display Books \n4.Search Book \n5.Count Books \n6.Exit");
		printf("\nEnter Your Choice : ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1 : addBook(); 
						break;
			case 2 : removeBook();
					break;
			case 3 : displayBook();
					break;
			case 4: searchBook();
					break;
			case 5 : countBook();
					break;
			case 6 : printf("\nExiting Book Management System...");
					break;
			default : printf("\nInvalid Choice!!");
		}
		
	}while (choice!=6);
	return 0 ;
}