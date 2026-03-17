#include <stdio.h>
int main()
{
	int temp,n1,n2,*p1,*p2;
	printf("enter the number : ");
	scanf("%d%d",&n1,&n2);
	*p1=&n1;
	*p2=&n2;
	temp = *p1;
	*p1 = *p2;
	*p2 = temp;
	printf("numbers are : %d and %d\n",*p1,*p2);
	return 0;
}

