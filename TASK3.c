#include<stdio.h>
int main()
{
	int mat1[2][2]={{1,2},{3,4}};
	int mat2[2][2]={{5,6},{7,8}};
	int result[2][2];
	int i,j;
	printf("Matrix 1:\n\n");
	for(i=0;i<2;i++)
	{
		for(j = 0;j<2;j++)
		{
			printf("%2d  ",mat1[i][j]);
		}
		printf("\n");
	}
	
	printf("Matrix 2:\n\n");
	for(i=0;i<2;i++)
	{
		for(j = 0;j<2;j++)
		{
			printf("%2d  ",mat2[i][j]);
		}
		printf("\n");
	}
	
	printf("Sum of two matrices:\n\n");
	
	for(i=0;i<2;i++)
	{
		for (j=0; j<2; j++)
		{
			result[i][j]=mat1[i][j]+mat2[i][j];
			printf("%2d  ",result[i][j]);
		}
		printf("\n");
	}
	
	return 0;

	}
