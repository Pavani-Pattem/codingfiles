//program to find sum of array elements
#include <stdio.h>
int main()
{
	int i, sum=0;
	int marks[6];
	printf("enter array elements");
	for(i=0;i<=5;i++)
	{
		scanf("%d",&marks[i]);
		sum=sum+marks[i];
	}
	//printing elements of array with loop
	printf("%d\n",sum);
	return 0;
}
