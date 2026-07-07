#include<stdio.h>
int main()
{
	int r1,r2,c1,c2;
	printf("enter no of rows 1:\n");
	scanf("%d",&r1);
	printf("enter no of columns 1:\n");
	scanf("%d",&c1);
	printf("enter no of rows 2:\n");
	scanf("%d",&r2);
	printf("enter no of columns 2:\n");
	scanf("%d",c2);
	if(c1!=r2)
	{
		printf("matrices cannot multiply");
	}
	else
	{
		int m1[r1][c1],m2[r2][c2];
	}
	
}
