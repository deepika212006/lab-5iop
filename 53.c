//53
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
            printf("%c",'*');
        }
        for(j=i;j>0;j--)
        {
            printf("%c",'*');
        }
        printf("\n");
    }
    for(i=1;i<=3;i++)
    {
        for(j=0;j<i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=4-i;j++)
        {
            printf("%c",'*');
        }
        for(j=3-i;j>0;j--)
        {
            printf("%c",'*');
        }
        printf("\n");
    }
}