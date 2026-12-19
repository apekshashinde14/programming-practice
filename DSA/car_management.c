#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Car {
	int car_id;
	char car_name[50];
	char car_manufact[50];
	float price;
	int engine;
	struct Car *prev;
	struct Car *next;
};
struct Car *head=NULL;
void insert(){
	struct Car *newcar, *temp;
	newcar = (struct Car*)malloc(sizeof(struct Car));
	if(newcar==NULL){
		printf("\nMemory Allocation Failed!!");
		return;
	}
	temp=head;
	printf("\nEnter Car Id: ");
	scanf("%d", &newcar->car_id);
	printf("\nEnter Car Name: ");
	scanf(" %49[^\n]", newcar->car_name);
	printf("\nEnter Car Manufacture: ");
	scanf(" %49[^\n]", newcar->car_manufact);
	printf("\nEnter Car price: ");
	scanf("%f", &newcar->price);
	printf("\nEnter Car Capacity: ");
	scanf("%d", &newcar->engine);
	newcar->next=NULL;
	newcar->prev=NULL;
	if(head==NULL){
		head=newcar;
	}
	else {
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=newcar;
		newcar->prev=temp;
	}
	printf("Car Added!!");
}
void removecar(){
	struct Car *temp;
	int id;
	if(head==NULL){
		printf("\nNo Records..");
		return;
	}
	printf("\nEnter Id to delete: ");
	scanf("%d", &id);
	temp=head;
	while(temp!=NULL && temp->car_id!=NULL){
		temp=temp->next;
		
	}
	if(temp==NULL){
		printf("\nCar Not Found!!");
		return;
	}
	if(temp->prev==NULL){
		head=temp->next;
	}else {
		temp->prev->next=temp->next;
	}
	if(temp->next!=NULL){
		temp->next->prev=temp->prev;
	}
	free(temp);
	printf("\nCar Removed!!");
}
void display(){
	struct Car *temp;
	if(head==NULL){
		printf("No Records..");
		return;
	}
	temp=head;
	printf("=====\nCar Details=====");
	while(temp!=NULL){
		printf("\nCar Id : %d", temp->car_id);
		printf("\nCar Name: %s", temp->car_name);
		printf("\nCar Manufacturer: %s", temp->car_manufact);
		printf("\nCar Price: %f", temp->price);
		printf("\nCar Engine Capacity : %d", temp->engine);
		printf("\n---------------------------------------");
		temp=temp->next;
	}
}
void update(){
	struct Car *temp; int id; float newprice;
	if(head==NULL){
		printf("No Records..");
		return;
	}
	temp=head;
	printf("\nEnter Id to update: ");
	scanf("%d", &id);
	while(temp!=NULL && temp->car_id!=id){
		temp=temp->next;
	
	}
	if(temp==NULL){
		printf("\nCar Not Found!!");
		return;
	}
	printf("\nEnter New price: ");
	scanf("%f", &newprice);
	temp->price = newprice;
	printf("\nPrice updated!!");
	
}
void search(){
	struct Car *temp; int id; 
	if(head==NULL){
		printf("No Records..");
		return;
	}
	temp=head;
	printf("\nEnter Id to update: ");
	scanf("%d", &id);
	while(temp!=NULL){
		if(temp->car_id==id){
		printf("\nCar Id : %d", temp->car_id);
		printf("\nCar Name: %s", temp->car_name);
		printf("\nCar Manufacturer: %s", temp->car_manufact);
		printf("\nCar Price: %f", temp->price);
		printf("\nCar Engine Capacity : %d", temp->engine);
		printf("\n---------------------------------------");	
		return;
		}
		temp=temp->next;
	}
}
int main(){
	int choice;
	do{
		printf("\n==========CAR MANAGEMENT SYSTEM=============");
		printf("\n1.Add car\n2.Remove Car\n3.Display Cars\n4.Update price of Car\n5.Search Car\n6.Exit");
		printf("\nEnter Your Choice: ");
		scanf("%d", &choice);
		switch(choice){
			case 1 : insert(); break;
			case 2 : removecar(); break;
			case 3 : display(); break;
			case 4 : update(); break;
			case 5 : search(); break;
			case 6 : printf("\nExiting...");break;
			default : printf("\nInvalid Choice.."); break;
		}
	}while(choice!=6);
	return 0;
}