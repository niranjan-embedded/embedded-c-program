#include<stdio.h>
int main()
{
	unsigned int num=0x11223344;
	unsigned char *ptr=(unsigned char*)&num;
	printf("0x%X\n",*ptr);
	ptr++;
	printf("0x%X\n",*ptr);
	return 0;
}
