#include<stdio.h>
int main()
{
	int i,n,product;
	printf("Enter a number: ");
	scanf("%d",&n);
	for(i=1;i<=10;i++)
	{
		product = i*n;
		printf("\n%d x %d = %d",n,i,product);
	}
	return 0;
}
