#include<stdio.h>
int main()
{
	int count=0;
	int num;
	printf("enter the number : ");
	scanf("%d",&num);
	while(num>0)
	{
		if(num&1)
		{
			count++;
			
		}
	        num = num>>1;
	}
	printf("number of set bits is %d\n",count);
	return 0;
}
