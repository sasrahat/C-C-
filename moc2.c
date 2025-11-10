#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0 ; i < t; i++)
    {
        long long int n, s, position = -1;
        scanf("%lld %lld", &n , &s);
        long long int force[n];
        for(long long int j = 0 ; j < n ; j++)
        {
            scanf("%lld", &force[j]);
        }

        long long int diff = LLONG_MAX;
        for(long long int j = 0; j < n; j++)
        {
            if(force[j] == 0)
            continue;

            else if(force[j] - s == 0)
            {
                position = j+1;
                break;
            }
            else
            {
                long long diff2 = llabs(force[j] - s);
                if(diff2 < diff)
                {
                    diff = diff2;
                    position = j+1;
                }
            }
        }
        
        printf("Case %d: %lld\n", i+1, position);
    }
    return 0;
}