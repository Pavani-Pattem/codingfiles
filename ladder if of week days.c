  //write program to print week day using else if ladder
#include<stdio.h>
main()
{
	int day;
	printf("enter the value for day:");
	scanf("%d",&day);
	if(day==1)
	{printf("sunday");}
	else if(day==2)
	{printf("monday");}
	else if(day==3)
	{printf("tuesday");}
	else if(day==4)
	{printf("wednesday");}
	else if(day==5)
	{printf("thursday");}
	else if(day==6)
	{printf("friday");}
	else if(day==7)
    {printf("sunday");}
    else 
    {printf("it is not week day");
	}
}
