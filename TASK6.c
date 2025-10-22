#include<stdio.h>
int main()
{
	int arr[3][3],i,j,k,f=0,c,min,max;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("Enter element in [%d][%d]: ",i+1,j+1);
			scanf("%d",&arr[i][j]);
		}
	}
	printf("\nMatrix: \n\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d  ",arr[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<3;i++)
	{
		min=arr[i][0];
		c=0;
		for(j=0;j<3;j++)
		{
			if(arr[i][j]<min)
			{
				min = arr[i][j];
				c=j;
			}	
		}
		max=0;
		for(k=0;k<3;k++)
		{
			if(arr[k][c]>max)
			{
				max=arr[k][c];
			}
		}
		if(min==max)
		{
			printf("\nSaddle point: %d",max);
			f=1;
		}
	}	
	if(f==0)
	printf("\nThe matrix has no saddle point");
	return 0;
}
