#include<stdio.h>

int main()
{
    int t, x, count = 0;
    scanf("%d %d", &t, &x);
    for(int i = 0 ; i < t ; i++)
    {
        int n;
        scanf("%d", &n);
        if(n % x == 0)
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}