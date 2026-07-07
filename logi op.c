//to perform logical operations
#include<stdio.h>
main()
{
	int a;float b;
	printf("enter a and b");
	scanf("%d%f",&a,&b);
	printf("to show and op:%d\n",(a==3)&&(b==5.0));//and operator
	printf("to show or op:%d\n",(a<b)||(a==3));
	printf("to show not op:%d\n",!(a==3)); 
	return 0;
}
