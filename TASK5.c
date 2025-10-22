#include<stdio.h>
int main()
{
	int i,j,n,m;
	printf("Enter no. of rows: ");
	scanf("%d",&n);
	printf("Enter no. of columns: ");
	scanf("%d",&m);
	int matrix[n][m];
	
		for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
		printf("Enter element in [%d][%d]: ",i+1,j+1);
		scanf("%d",&matrix[i][j]);
		}
	}
	printf("\nMatrix\n\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
		printf("%d  ",matrix[i][j]);
		}
	printf("\n");
	}
	
	printf("\nTranspose of the matrix is:\n\n");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
		
		printf("%d  ",matrix[j][i]);
		}
	printf("\n");
	}
return 0;
}
