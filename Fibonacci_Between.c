#include<stdio.h>

int main()
{
    int l ,r;
    scanf("%d %d", &l , &r);
    int a = 0 , b = 1 , c , pre = -1;
    for(; a <= r;)
    {
        if( a >= l && a != pre)
        {
            printf("%d\n", a);
        }
        pre = a;
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}