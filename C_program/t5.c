#include <stdio.h>
int main()
{
	int i,j;
	int arr[7] = {10,2,10,2,3,4,5};
	for(i=0;i<7;i++)
	{
		for(j=0;j<7;j++)
		{
			if(arr[j] == arr[j+1])
			{
				printf("%d",arr[j]);
			}
		}
	}
	return 0;
}

