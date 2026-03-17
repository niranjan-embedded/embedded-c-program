#include<stdio.h>
int main()
{
	int a=10,b=20;
	const int *const p=&a;
	//*p=b;
	//p=&b;
	printf("%d",*p);
	printf("\n");
	return 0;
}
