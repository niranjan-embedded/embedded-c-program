#include<stdio.h>
int main()
{
	char str[50];
	//char *ptr = str;
	int i,count=0;
	printf("enter the string : ");
	scanf("%s",str);
	char *ptr = str;
	while(*ptr != '\0')
	{
		count++;
		ptr++;
	}

	printf("length of string is %d\n",count);
	return 0;
}
