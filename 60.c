//60) PROGRAM TO SORT (SELECTION SORT) AN ARRAY
#include <stdio.h>
int main()
{
	int a[6],i,j,tamp;
	printf("enter elements in matrix \n");
	for(i=0;i<6;i++)
	{
			scanf("%d",&a[i]);
	}
	printf("before sort \n");
	for(i=0;i<6;i++)
	{
			printf("%d \t",a[i]);
	}
	for(i=0;i<6;i++)
	{
		for(j=i+1;j<6;j++)
		{
			if (a[i]>a[j])
			{
				tamp=a[i];
				a[i]=a[j];
				a[j]=tamp;
			}
		}
	}
	printf(" \n after sort \n");
	for(i=0;i<6;i++)
	{
			printf("%d \t",a[i]);
	}
}
	
