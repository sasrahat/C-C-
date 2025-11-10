#include<stdio.h>

int main()
{
    int avCow[10], m , expect, tm = 0;
    scanf("%d %d", &m , &expect);
    for(int i = 0 ; i < 10 ; i++)
    {
        scanf("%d", &avCow[i]);
    }
    int count = 0;
    for(int i = 0 ; i < 10 ; i++)
    {
        if( avCow[i] == 0)
        {
            tm = tm + i + 1;
            count++;
            if(count == expect)
            {
                break;
            }
        }
    }
     if(count >= expect && tm <= m  )
    {
        printf("Happy\n");
    } else{
        printf("Sad\n");
    }
    return 0;
}