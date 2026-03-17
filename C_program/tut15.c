#include<stdio.h>
int main()
{
	int arr[25];
	int i,j,count=0;
	printf("enter the elements in the array less than 50 and gtrather than 10\n");
	for(i=0;i<25;i++)
	{
		scanf("%d",arr+i);
	}
	printf("the elements in the array is\n");
	for(i=0;i<25;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
	for(i=0;i<25;i++)
	{
		if(arr[i]>=25)
		{
			for(j=i;j<=25;j++)
			{
					while(arr[j]>=25 && count<=5)
					{
						j++;
						count++;
					}
					if(count==0 || count<6)
						count=0;
					break;
				
			}
		}
		else
		count=0;
	}
	if(count==6)
		printf("%d\n",j-1);
	return 0;
}

