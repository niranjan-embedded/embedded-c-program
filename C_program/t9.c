#include <stdio.h>
int main()
{
	int n,digit;
	int sum=0,mul=1;
	printf("enter the number : ");
	scanf("%d",&n);
	int temp=n;
	//temp = n;
	while(temp)
	{
		mul*=temp%10;
		temp=temp/10;
	}
	temp=n;
	while(temp)
	{
		sum+=temp%10;
		temp=temp/10;
	}
	printf("%d %d\n",mul,sum);
	if(mul == sum)
	{
		printf("%d\n",n);
	}
	else
	{
		printf("not\n");
	}
	return 0;
}
