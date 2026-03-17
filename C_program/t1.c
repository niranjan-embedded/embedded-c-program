#include <stdio.h>
int func(int arr[], int num)
{
	int i;
	for(i=0; i<num; i++)
	{
		scanf(" %d",&arr[i]);
	}
}

int func1(int arr[], int num)
{
	int i;
	for(i=0; i<num; i++)
	{
		printf(" %d",arr[i]);
	}
}


int main()
{
	int i,num=5; 
	int arr[5];
	func(arr,num);
	func1(arr,num);
	return 0;
}
