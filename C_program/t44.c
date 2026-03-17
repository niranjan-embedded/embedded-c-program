#include <stdio.h>
int main()
{
	int num,count=0;
	printf("enter the number : ");
	scanf("%d",&num);
	while(num>0)
	{
		num=num&(num-1);
		count++;
	}
	printf("Number of set bits are : %d\n",count);
	return 0;
}

