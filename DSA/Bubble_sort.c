#include<stdio.h>
int main()
{
	int marks[100];
	int i,j,temp,n;
	
	printf("\nEnter number of students: ");
	scanf("%d", &n);
	printf("\nEnter Marks of students: ");
	for(i=0;i<n;i++){
		scanf("%d", &marks[i]);
	}
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(marks[j]<marks[j+1]){
				temp=marks[j];
				marks[j]=marks[j+1];
				marks[j+1]=temp;
			}
		}
	}
	
	printf("\nTop 10 Rankers: ");
	printf("\nRank\tMarks\n");
	for(i=0;i<n && i<10;i++){
		printf("%d\t%d\n", i+1, marks[i]);
	}
	return 0;
}
