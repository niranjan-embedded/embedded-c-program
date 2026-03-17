#include<stdio.h>
int main()
{
	char str[10];
	printf("enter a string : ");
	scanf("%s",str);
	char *start=str;
	char *end=str;
	char temp;
	while(*end != '\0')
	{
		end++;
	}

	end = end-1;
	start = str;
	while(start<end)
	{
		temp = *start;
		*start = *end;
		*end = temp;
		start++;
		end--;
	}
	printf("reversed string is : %s\n",str);
	return 0;
}
