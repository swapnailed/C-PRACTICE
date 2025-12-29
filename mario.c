#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n;
    do
    {
        n= get_int("height: \n");
    }
    while(n<1||n>8);
     for(int rows=1; rows<=n; rows++)
    {
        for(j=1;j<=n-1;j++)
        {
            printf("#");
        }
        for(int z=1; z<=n; z++)
        {
            printf("  ");
        }
        for(int j=1; j<=rows; j++)
        {
            printf("#");
        }
            printf("\n");
    }
}
