#include<stdio.h>
int find_index(int *arr,int n,int num)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(arr[i]==num)
			return i;
	}
	return -1;
}

int insert(int *arr,int n,int num)
{
	int i,j;
	for(i=0;i<n;i++)
	{
		if(arr[i]>num)
		{
			for(j=n;j>i;j--)
			{
				arr[j]=arr[j-1];
			}
			arr[i]=num;
			return i;
		}
	}
}
int main()
{
	int n;
	printf("Enter the array size : ");
	scanf("%d",&n);
	int arr[n],i,num,result;
	printf("enter the array elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("Enter the number to find the arrya index :");
	scanf("%d",&num);
	
	result=find_index(arr,n,num);
	if(result > -1)
	{
		printf("The %d is found at %d index.\n",num,result);
		 for(i=0;i<n;i++)
        	 {
                	printf("%d ",arr[i]);
        	 }
	}
	else
	{
		printf("The %d is inserted in %d\n",num,insert(arr,n,num));
		 for(i=0;i<n+1;i++)
        	 {
                	printf("%d ",arr[i]);
        	 }
	}
	/*for(i=0;i<n+1;i++)
	{
		printf("%d ",arr[i]);
	}*/
	printf("\n");
	return 0;
}

	


	

	
