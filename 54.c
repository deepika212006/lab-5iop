//54) PROGRAM TO RED AND ARRAY OF 10 INTEGER AND PRINT SUM OF NUMBERS.
#include <stdio.h>
int main()
{
    int arr[10],i,sum=0;
    printf("enter 10 integers \n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<10;i++)
    {
        sum=sum +arr[i];
    }
    printf("sum of 10 integers=%d",sum);

}