//47
#include <stdio.h>
int main()
{
    int i,j;
    for(i=0;i<5;i++)
    {
        for(j=0;j<i+1;j++)
        {
            printf("%c",j+65);
        }
        printf("\n");
    }
}