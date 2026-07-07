#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int length,i;
	printf("\n enter the string:");
	gets(str);
	length =0;
	for(i=0;str[i]!='\0';i++)
	{
		length++;
	}
	printf("\nlength of string:%d",length);
	return 0;
}
