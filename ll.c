#include<stdio.h>

int main()
{
    int x, flag = 1;
    scanf("%d", &x);
    int cx = x;

    for(;x > 0;)
    {
        if( (x % 10 != 4) &&  (x % 10 != 7 ) )
        {
            flag = 0;
            break;
        }
        
        x = x/10;
    }

    if(flag == 0)
    {
        if((cx % 4 == 0 ) || (cx % 7 == 0))
    {
        flag = 1;
    } 
    }
    
    if(flag)
    printf("YES\n");
    else
    printf("NO\n");
    return 0;
}