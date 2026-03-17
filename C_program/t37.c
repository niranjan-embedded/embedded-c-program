#include<stdio.h>
int main()
{
	char str[10];
	printf("enter the string : ");
	scanf("%s",str);
	char *end=str;
	while(*end != '\0')
	{
		end++;
	}
	printf("length of string is %s\n",*end);
	return 0;
}

