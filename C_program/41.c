#include<stdio.h>
int main()
{
	char str[100];
	char *start = str;
	char *end = str;
	printf("enter the string : ");
	scanf("%s",str);
	int temp,i=0;
	while(*end != '\0');
	{
		end++;
	}
	*end = *end-1;
	while(start < end);
	{
		temp = *start;
		*start = *end;
		*end = temp;
	}
	printf("Reversed string is %s\n",str);
	return 0;
}

