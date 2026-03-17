#include<stdio.h>
int main()
{
	int arr[10],n,i,j,temp,size;
	printf("Enter the array size :");
	scanf("%d",&n);
	size=n-1;
	printf("Enter the array elements : ");
	for(i=0;i<n;i++)
		scanf("%d",&arr[i]);
	
	for(i=0;i<n;i++)
	{
		if(arr[i]==0)
		{
			while(arr[size] == arr[i])
			{
				temp=arr[i];
				arr[i]=arr[size];
				arr[size]=temp;
			}
			
		}
	}
	printf("The array is : ");
	for(i=0;i<n;i++)
	{
		printf(" %d",arr[i]);
	}
	printf("\n");
	return 0;
}
				

