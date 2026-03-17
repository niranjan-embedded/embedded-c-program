#include<stdio.h>
int main()
{
	char str[10];
	int count;
	int i;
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
