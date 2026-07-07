//working of relational operators
#include<stdio.h>
main()
{
	int a=45,b=25, c=24.9;
	printf("%d\n",a==b);
	printf("%d\n",a>b);
	printf("%d\n",a<b);
	printf("%d\n",a<=b);
	printf("%d\n",a>=b);
	printf("%d\n",a!=b);
	printf("%d\n",c==b);
	printf("%d\n",c<=b);
	printf("%d\n",c>=b);
	printf("%d\n",a<c);
	printf("%d\n",c>b);
	printf("%d\n",c!=a);
	return 0;
}
