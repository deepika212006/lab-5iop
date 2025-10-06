//58) PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDITION OF THOSE INTO THIRD

#include <stdio.h>
int main()
{
	int a[10],b[10],c[10],i;
	printf("enter elements in first array \n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter elements in second array \n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&b[i]);
	}
	printf("first array \n");
	for(i=0;i<10;i++)
	{
		printf("%d \t",a[i]);
	}
	printf("\n second array \n");
	for(i=0;i<10;i++)
	{
		printf("%d \t",b[i]);
	}
	for(i=0;i<10;i++)
	{
		c[i] = a[i] + b[i];
	}
	printf(" \n third array \n");
	for(i=0;i<10;i++)
	{
		printf("%d \t",c[i]);
	}
}


