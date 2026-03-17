#include <stdio.h>
int main()
{
	int i,j,k,n;
	printf("enter the number : ");
	scanf("%d",&n);
	for(i=n;i>0;i--)
	{
		for(int j=i;j>0;j--)
		{
		    printf("* ");
		}
		for(int k=i;k<=i;k++)
		{
			printf("  ");
		}
		printf("\n");
	}
	return 0;
}

