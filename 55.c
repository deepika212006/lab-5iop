//55) PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO OF ODD AND TOTAL NO. OF EVERY ELEMENT. 
#include <stdio.h>
int main()
{
    int arr[10],i,sum=0,counto=0,counte=0;
    printf("enter 10 integers \n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<10;i++)
    {
        if(arr[i]%2==0)
        {
            counte++;
        }
        else
        {
            counto++;
        }
    }
    printf("total number of odd integers=%d \n",counto);
    printf("total number of even integers=%d",counte);
}