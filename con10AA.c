#include<stdio.h>

int main()
{
    int n,k, count = 0;
    scanf("%d %d", &n , &k);
    char str[n+1];
    scanf("%s", str);
    int pos[26] = {0};
    for(int i = 0 ; i < n ; i++)
    {
    pos[str[i] - 'a']++;
    }

    for(int i = 0 ; i < 26 ; i++)
    {
    if(pos[i] > 0)
    count++;
    }
    if(k==count)
    printf("0\n");
    else if( k > count)
    printf("%d\n", k-count);
    else 
    printf("%d\n", count-k);
   
    return 0;
}