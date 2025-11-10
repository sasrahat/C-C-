#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0 ; i < t ; i++)
    {
        int x, y, z;
        scanf("%d %d %d", &x, &y , &z);
        if((x*10)>=y)
        printf("%d\n", y*z);
        else
         printf("%d\n", x*10*z);
    }
    return 0;
}