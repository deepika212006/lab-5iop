//52
#include <stdio.h>
int main()
{
    int i,j;
    for(i=0;i<4;i++)
    {
        for(j=0;j<3-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i+1;j++)
        {
            printf("%d",j);
        }
        for(j=i;j>0;j--)
        {
            printf("%d",j);
        }
        printf("\n");
    }
}