#include<stdio.h>

int main()
{
    int t; 
    scanf("%d", &t);

    for(int i = 0 ; i < t ; i++)
    {
        int n;
        scanf("%d", &n);
        if( n == 1971)
        {
            printf("Joy Bangla\n");
        } else if( n % 2 == 0)
         printf("Bangla\n");
         else 
          printf("Joy\n");
    }      
    return 0;
}