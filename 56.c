//56) PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO. OF POSITIVE, NEGATIVE, AND ZERO ELEMENTS.
#include <stdio.h>
int main()
{
    int arr[10],p=0,n=0,i,o=0;
    printf("enter 10 integers \n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<10;i++)
    {
        if(arr[i]>0)
        {
            p++;
        }
        else if(arr[i]<0)
        {
            n++;
        }
        else if(arr[i]==0)
        {
            o++;
        }
    }
    printf("total positive integers=%d \n",p);
    printf("total negative integers=%d \n",n);
    printf("total zero integers=%d \n",o);
}