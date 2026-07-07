//to print the size
#include<stdio.h>
int main()
{
	//use sizeof() to know size
	//the data types
	int a;
	float b;
	printf("the size of int:%d\n",sizeof(int));
	printf("the size of float:%d\n",sizeof(float));
	printf("the size od char:%d\n",sizeof(char));
	printf("the size of double:%d\n",sizeof(double));
	printf("the size of variable a:%d",sizeof(a));
	printf("the size of variable b:%d",sizeof(b));
	return 0;	
}
