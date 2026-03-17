#include <stdio.h>
int main()
{
	int i,j,row,col,sum=0;
	printf("enter the size of row and col : ");
	scanf("%d %d",&row,&col);

	int arr[row][col];

	printf("enter the %dx%d array elements : ",row,col);
	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}

	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			sum = sum + arr[i][j];
		}
	}

	printf("sum of array elements : %d\n",sum);
	return 0;
}
	
