#include<stdio.h>
int main()
{
	char s[]="hello";
	int i;
	for(i=0;s[i];i++);
	printf("%d\n",i);

	i=0;
	while(s[i++]);
	printf("%d\n",i);
	return 0;
}
