#include <stdio.h>
int main()
{
	int n,num,i,flag=0;
	printf("enter the number : ");
	scanf("%d",&n);
	int arr[n];
	printf("enter the array elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",arr+i);
	}
	printf("enter the number to search : ");
	scanf("%d",&num);

	for(i=0;i<n;i++)
	{
		if(*(arr+i) == num)
		{
			flag=1;
			break;
		}
	}
	if(flag==1)
	{
		printf("array element %d is found at index %d\n",*(arr+i),i+1);
	}
	else
	{
		printf("array element is not found : ");
	}
	return 0;
}

