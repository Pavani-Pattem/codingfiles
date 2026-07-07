//to display compound interest
#include <stdio.h>
#include <math.h>
int main()
{
	float p,t,r,n;
	float c;
	printf("enter p,t,r,n values:");
	scanf("%f%f%f%f",&p,&t,&r,&n);
	c=p*pow((1+r/(100*n)),n*t);
	printf("the value of ci is:%f",c);

	return 0;
}
