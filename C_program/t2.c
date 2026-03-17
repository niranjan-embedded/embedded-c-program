#include <stdio.h>
int main()
{
	int i,j,size;
	printf("enter the size of number : ");
	scanf("%d",&size);

	int arr[size];

	printf("enter the %d elements :\n",size);
	for(i=0; i<size; i++)
	{
		scanf("%d",arr+i);
	}

	int count=0;

	for(i=0; i<size; i++)
	{
		if(arr[i]>25)
		{
			count++;
		
				if(count==5)
				{
				printf("temp aleart %d\n",i);
				count=0;
				}
		}
		else
		{
			count=0;
		}
	}
	return 0;
}


