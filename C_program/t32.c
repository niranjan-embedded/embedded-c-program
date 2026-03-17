#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the number : ");
	scanf("%d",&n);

	int arr[n];
	printf("enter the %d arrary elements : ",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",arr+i);
	}
	
	printf("enter the %d arrary elements : ",n);
        for(i=0;i<n;i++)
        {
                printf(" %d",*(arr+i));
        }
	printf("\n");

	return 0;
}

