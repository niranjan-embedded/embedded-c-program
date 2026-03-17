#include <stdio.h>
int main()
{
	char str[] = "hello";
	int i;
	for(i=0; str[i]; i++);
		printf("%d",i);
	i=0;
	while(str[++i]);
	printf("%d",i);
	return 0;
}
