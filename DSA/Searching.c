#include<stdio.h>
#include<stdlib.h>
struct student{
	int roll_no;
	char name[50];
	float percentage;
};
int linearSearch(struct student s[], int n , int key){
	int i;
	for(i=0;i<n;i++){
		if(s[i].roll_no==key){
			return i;
		}
		
	}
	return -1;
}
int binarySearch(struct student s[], int n, int key){
	int mid, low=0, high=n-1;
	
	while(low<=high){
		mid=(low+high)/2;
		if(s[mid].roll_no==key){
			return mid;
		}else if(s[mid].roll_no < key){
			low=mid+1;
		}else {
			high=mid-1;
		}
	}
	return -1;
}
int main(){
	struct student s[100],temp;
	int n, i, j,key ,result;
	int choice;
	printf("\nEnter number of students: ");
	scanf("%d", &n);
	for(i=0;i<n;i++){
		printf("\nEnter details of student %d: ", i+1);
		printf("\nEnter Roll No : ");
		scanf("%d", &s[i].roll_no);
		printf("\nEnter Student Name: ");
		scanf(" %[^\n]", &s[i].name);
		printf("\nEnter Student Marks: ");
		scanf("%f", &s[i].percentage);
	}
	
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(s[j].roll_no>s[j+1].roll_no){
				temp=s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
	printf("\n-----Student Database-------\n");
	printf("\nRoll No\tName\tPercentage\n");
	for(i=0;i<n;i++){
		printf("%d\t%-15s%.2f\n",s[i].roll_no, s[i].name,s[i].percentage);
	}
	printf("\nEnter Roll No to search: ");
	scanf("%d", &key);
	printf("\n1.Linear Search");
	printf("\n2.Binary Search");
	
	printf("\nEnter Your choice: ");
	scanf("%d", &choice);
	
	if(choice==1){
		result=linearSearch(s,n,key);
	}
	else if (choice==2){
		result=binarySearch(s,n,key);
	}
	else {
		printf("\nInvalid Choice!!");
		return 0;
	}
	if(result!=-1){
		printf("\nStudent found!!");
		printf("\nStudent Roll No : %d", s[result].roll_no);
		printf("\nStudent Name: %s", s[result].name);
		printf("\nStudent Percentage: %.2f", s[result].percentage);
	}else {
		printf("\nStudent Not Found!!");
	}
	return 0 ;
}