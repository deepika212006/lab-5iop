//64) PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.
#include <stdio.h>
int main()
{
	int a[3][3],i,j,sum=0;
	printf("enter elements in matrix \n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n matrix \n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d \t",a[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			sum=sum+a[i][j];
		}
		printf("sum of %d row = %d", i+1,sum);
		printf("\n");
		sum=0;
	}
}
