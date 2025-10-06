//59) PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES OF THESE ARRAYS
#include <stdio.h>
int main()
{
	int a[10],b[10],c[10],i,t;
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
	printf("\n first array \n");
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
		t=a[i];
		a[i]=b[i];
		b[i]=t;
	}
	printf("\n AFTER SWAPPING \n");
	printf("\n first array \n");
	for(i=0;i<10;i++)
	{
		printf("%d \t",a[i]);
	}
	printf("\n second array \n");
	for(i=0;i<10;i++)
	{
		printf("%d \t",b[i]);
	}
}

