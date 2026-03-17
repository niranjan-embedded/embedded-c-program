#include <stdio.h>
int main()
{
	int i,j,n;
	printf("enter the number : ");
	scanf("%d",&n);
	int count=0;	
	for(i=0; i<=n; i++)
	{
		for(j=0; j<n-i; j++)
		{
			printf(" ");
		}
		for(int k=0; k<=i; k++)
		{
			printf("%d ",k+1);

		}
		printf("\n");
	}
	return 0;
}
