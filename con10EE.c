#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 1 ; i <= t ; i++)
    {
        int a , b ,c;
        scanf("%d %d %d", &a , &b , &c);
        int max = a;
        if( max < b ) max = b;
        if(max < c) max = c;

        int maxcount= 0;

        if(max == a) maxcount++;
        if(max == b) maxcount++;
        if(max == c) maxcount++;

        if(maxcount > 1)
        {
            printf("Case %d: Confused\n", i);
        } else if ((a > b) && (a > c))
        {
             printf("Case %d: A\n", i);
        }
        else if ((a < b) && (b > c))
        {
             printf("Case %d: B\n", i);
        }
        else
        printf("Case %d: C\n", i);
        
    }
    return 0;
}