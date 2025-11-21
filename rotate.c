#include<stdio.h>
int main(){
	int n;
	int m;
	printf("Enter values of n: \n");
	scanf("%d", &n);
		printf("Enter values of m: \n");
	scanf("%d", &m);
	int matrix[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			scanf("%d", &matrix[i][j]);
		}
	}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			int temp=matrix[i][j];
			matrix[i][j]=matrix[j][i];
			matrix[j][i]=temp;
		}
	
}
	for(int i=0;i<n;i++){
		for(int j=0;j<m/2;j++){
			int temp=matrix[i][m-1-j];
			matrix[i][m-1-j]=matrix[i][j];
			matrix[i][j]=temp;
			
		}
	
}

printf("\n");
for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("%d ", matrix[i][j]);
		}printf("\n");
	}
	
	
	
	
	
	
	
return 0;}
