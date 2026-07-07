//if else statement to check the value is positive or negative
#include<stdio.h>
int main()
{
	int a;
	printf("enter the value of a: ");
	scanf("%d",&a);
	if(a<0)
	{
	printf(" a is negative number:%d",a);
	}
	else if(a==0)
	{
		printf("a is neither pos nor neg");
	}
	else
	{
	printf(" a is positive number:%d",a);
	}
}
