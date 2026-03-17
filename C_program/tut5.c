#include <stdio.h>
int main()
{
	int num,i,j;
	printf("enter the number : ");
	scanf("%d",&num);

	for(i=1;i<=num;i++)
	{
		for(j=i;j<num;j++)
		{
			printf(" ");
		}
		for(j=1;j<=(2*i-1);j++)
		{
			printf("*");
		}
		printf("\n");

	for(i=num;i>=i++)
		for(j=1;j<i;j++)
		{
			printf(" ");
		}
		for(j=num;j>=(2*i-1);j--)
		{
			printf("*");
		}	
		printf("\n");
	}
	return 0;
}

