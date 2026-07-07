//program for linear search
#include<stdio.h>
int main()
{
	int a[20] ,i,key ,n, found=0,position;
    printf("no.of elements:");
    scanf ("%d" ,&n);
    printf("Enter array elements :\n");
    for(i =0;i<n ;++ i)
    { scanf ("%d" ,&a[i]);
    }
    printf ("enter an element for searching :");
    scanf("%d" ,&key );
    for (i =0;i<n ;i++)
    {   
    if(key==a[i] )
	{   found=1; position=i;  
	}
    }
    if(found==1)
    printf(" index no is :%d", position);
    else
    printf(" not found ");
}

