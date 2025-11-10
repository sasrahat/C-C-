#include<stdio.h>

int main()
{
    int x, sum = 0;
    scanf("%d", &x);
    if( x > 0)
    {
        for(int i = 1 ; i <= x ; i++)
        {
            sum = sum + i;
        }
    } else 
    {
        for(int i = x ; i <= 1 ; i++)
        {
            sum = sum + i;
        }
    }
    printf("%d\n", sum);
    return 0;
}