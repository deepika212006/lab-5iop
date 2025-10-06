//48

#include <stdio.h>
int main()
{
    int i,j;
    for(i=0;i<5;i++)
    {
        for(j=0;j<4-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i+1;j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }
}