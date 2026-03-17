#include <stdio.h>
int main()
{
	char str[50];
	char *ptr=str;
	char *end=str;
	char temp;
	printf("enter the string : ");
	scanf("%s",ptr);
	while(*end != '\0')
	{
		end++;
	}
	end=end-1;
	while(ptr < end)
	{
		temp = *ptr;
		*ptr = *end;
		*end = temp;
		ptr++;
		end--;
	}
	printf("Reversed string is %s\n",str);
	return 0;
}
			



