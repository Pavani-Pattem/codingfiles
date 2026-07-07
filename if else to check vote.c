//to check the eligibility of the person
#include<stdio.h>
main()
{
	int age;
	printf("enter your age:");
	scanf("%d",&age);
	if(age>=18)
	{
	printf("the person is eligible to vote");
	}
	else
	{
	printf("the person is not eligible to vote");
	}
}
