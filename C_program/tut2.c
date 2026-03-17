#include<stdio.h>
#include<stdbool.h>
bool is_prime(int num)
{
	if(num==0||num==1)
		return false;
	int i;
	for(i=2;i<num;i++)
	{
		if(num%i==0)
			return false;
	}
	return true;
}
int main()
{
	int n;
	printf("enter the array size : ");
	scanf("%d",&n);
	//printf("%d",is_prime(n));
	int arr[n],i,j,count;
	printf("Enter the arrya elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	printf("The 5th elements of prime number is : ");
	for(i=0;i<n;i++)
	{
		count=0;
		for(j=1;count<5;j++)
		{
			if(is_prime(arr[i]+j))
			{
				count++;
			}
			//arr[i]=arr[i]+1;
		
			if(count==5)
			{
				printf("%d ",arr[i]+j);
			}
		}
	}
	printf("\n");
	return 0;
}




