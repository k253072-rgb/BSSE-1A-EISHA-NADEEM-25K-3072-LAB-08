#include<stdio.h>
int main()
{
	int i,first,last,k;
	int isprime;
	printf("Enter starting point of range: ");
	scanf("%d",&first);
	printf("\nEnter ending point of range: ");
	scanf("%d",&last);
	printf("\n");
	for(i=first;i<=last;i++)
	{
		if(i<2)
		continue;
		
		isprime=1;
		
		for(k=2;k<i;k++)
		{
			if(i % k == 0)
			{
				isprime=0;
				break;
			}
		}
		if(isprime==1)
		printf("%d  ",i);
	}
	return 0;
}
