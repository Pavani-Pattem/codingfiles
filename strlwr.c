#include<stdio.h>
#include<string.h>
int main()
{
	char str[]="Bye Bye";
	printf("\n enter original str:%s",str);
	strlwr(str);
	printf("\n lwr str:%s",str);
	return 0;
}
