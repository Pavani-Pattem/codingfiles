//working of conditional operators
#include<stdio.h>
main()
{
	int a,b,c,max;
	printf("enter the values of a,b,c");
	scanf("%d%d%d",&a,&b,&c);
	max=a>b?(a>c?a:c):(b>c?b:c);
	printf("the biggest value:%d",max);
	return 0;
}
