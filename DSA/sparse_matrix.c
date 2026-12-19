#include<stdio.h>
int main(){
	int i,j,rows, columns, count=0;
	int original[100][10], sparse[10][3];
	
	printf("\nEnter Number of rows: ");
	scanf("%d", &rows);
	printf("\nEnter Number of columns: ");
	scanf("%d", &columns);
	
	printf("\nEnter Elements: ");
	for(i=0;i<rows;i++){
		for(j=0;j<columns;j++){
			scanf("%d", &original[i][j]);
		}
		printf("\n");
	}
	
	printf("\nOriginal Array: \n");
	for(i=0;i<rows;i++){
		for(j=0;j<columns;j++){
			printf("%d\t" , original[i][j]);
		}
		printf("\n");
	}
	
	int k=1;
	for(i=0;i<rows;i++){
		for(j=0;j<columns;j++){
			if(original[i][j]!=0){
				sparse[k][0]=i;
				sparse[k][1]=j;
				sparse[k][2]=original[i][j];
				k++;
				count++;
			}
		}
	}
	sparse[0][0]=columns;
	sparse[0][1]=rows;
	sparse[0][2]=count;
	printf("\nSparse Matrix: \n");
	for(i=0;i<=count;i++){
		for(j=0;j<3;j++){
			printf("%d\t", sparse[i][j]);
		}
		printf("\n");
	}
	k=1;
	int transpose[100][3];
	transpose[0][0]=columns;
	transpose[0][1]=rows;
	transpose[0][2]=count;
	for(i=0;i<columns;i++){
		for(j=1;j<=count;j++){
			if(sparse[j][1]==i){
				transpose[k][0]=sparse[j][1];
				transpose[k][1]=sparse[j][0];
				transpose[k][2]=sparse[j][2];
				k++;
			}
		}
	}
	printf("\nTranspose of Matrix: \n");
	for(i=0;i<=count;i++){
		for(j=0;j<3;j++){
			printf("%d\t", transpose[i][j]);
		}
		printf("\n");
	}
	return 0;
}