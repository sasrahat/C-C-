#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0 ; i < t ; i++)
    {
        int p,k,d, tt;
        scanf("%d %d %d", &p , &k , &d);
        if( k < d)
        printf("Case %d: %d\n", i+1 , d+p);
        else
        {
            if( k % d == 0)
            printf("Case %d: %d\n", i+1 , (k+p));
            else
            printf("Case %d: %d\n", i+1 , (((k/d)+1)*d)+p);
        }
    }
    return 0;
}