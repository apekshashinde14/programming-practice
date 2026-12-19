#include<stdio.h>
#define MAX 5
struct Ticket {
	int id;
	char name[50];
};
struct Ticket queue[MAX];
int front=-1,rear=-1;
void submit(){
	if((rear+1)%MAX==front){
		printf("\nQueue if full!!");
		return;
	}
	struct Ticket t;
	printf("\nEnter Ticket Id: ");
	scanf("%d", &t.id);
	printf("\nEnter Customer Name: ");
	scanf(" %49[^\n]", t.name);
	if(front==-1){
		front=0;
	}
	rear=(rear+1)%MAX;
	queue[rear]=t;
	printf("\nTicket Submitted!!");
}

void process(){
	if(front==-1){
		printf("\nQueue is Empty!!");
		return;
	}
	printf("\nProcessing Ticket Id: %d", queue[front].id);
	printf("\nCustomer Name: %s", queue[front].name);
	if(front==rear){
		front=rear=-1;
	} else {
		front=(front+1)%MAX;
	}
	printf("\nTicket Processed!!");
}
void display(){
	if(front==-1){
		printf("\nNo pending Tickets..");
		return;
	}
	int i=front;
	printf("\n---Current Ticket Queue---");
	while(1){
		printf("\nTicket Id: %d", queue[i].id);
		printf("\nCustomer Name: %s", queue[i].name);
		printf("\n-----------------------");
		if(i==rear){
			break;
		}
		i=(i+1)%MAX;
	}
}
int main(){
	int choice;
	do{
		printf("\n--------TICKET BOOKING SYSTEM-----------");
		printf("\n1.Sumit Ticket\n2.Process Ticket\n3.Display Ticket Queue\n4.Exit");
		printf("\nEnter Your Choice: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1 : submit(); break;
			case 2 : process(); break;
			case 3 : display(); break;
			case 4 : printf("\nExiting..."); break;
			default: printf("\nInvalid Choice!!"); break;
		}
	}while(choice!=4);
	return 0 ; 
}