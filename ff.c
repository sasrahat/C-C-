#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t ; i++)
    {
        int x, sum = 0;
        scanf("%d", &x);
        for(;x > 0;)
        {
            sum = sum + (x%10);
            x = x / 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}