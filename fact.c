//to get factorial
#include<stdio.h>
main()
{
	int n,i,fact=1;
	printf("enter the values of n:");
	scanf("%d",&n);
	if(n<0)
	{printf("invalid");
	}
	else
	{for(i=1;i<=n;i++)
	{fact*=i;
	}
	printf("fact:%d",fact);
	}
	return 0;
}
