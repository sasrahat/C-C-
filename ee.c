#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0 ; i < t ; i++)
    {
        int n,a , b;
        scanf("%d", &n);
        if(n>10)
        {
            a = n - 10;
            b = n - a;
        } else
        {
            a = 0;
            b = n;
        }
        printf("%d %d\n", a , b);
    }
    return 0;
}