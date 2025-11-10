#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0 ; i < t ; i++)
    {
        char bowl[101];
        scanf("%s", bowl);
        int len = strlen(bowl);
        int count = 0;
        for(int j = 0 ; j < len ; j++)
        {
            if(((bowl[j] - '9') < 1 ) || bowl[j] == 'O')
            count++;
        }
        if(count >= 6)
        {
            int over , ball;
            over = count / 6;
            ball = count % 6;
            if(count % 6 == 0)
            { 
                if (over < 2)
            printf("%d OVER\n", over);
            else
            printf("%d OVERS\n", over);
            }
            else
            { if(over < 2 && ball < 2)
            printf("%d OVER %d BALL\n", over, ball);
            else if(over < 2 && ball > 1)
            printf("%d OVER %d BALLS\n", over, ball);
            else if(over > 1 && ball < 2)
            printf("%d OVERS %d BALL\n", over, ball);
            else
            printf("%d OVERS %d BALLS\n", over, ball);
            }
            
        } else
        {
            if(count > 1)
        printf("%d BALLS\n", count);
        else
         printf("%d BALL\n", count);
        }
    }
    return 0;
}