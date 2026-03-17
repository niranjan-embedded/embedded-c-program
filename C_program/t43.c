#include<stdio.h>
int main()
{
	int num,count=0;
	printf("enter the number : ");
	scanf("%d",&num);
	while(num>0)
	{
		if(num & 1)
		{
			count++;
		}
		num=num>>1;
	}
	printf("Number of set bits is %d\n",count);
	return 0;
}

