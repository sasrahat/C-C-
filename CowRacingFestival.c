#include<stdio.h>

int main()
{
    long long int n, A ;
    scanf("%lld %lld", &n , &A);
    long long int st[n];
    for(long long int i = 0 ; i < n ; i++)
    {
        scanf("%lld", &st[i]);
    }
    long long int ima = st[0], count = 0;
    for(long long int i = 1 ; i < n ; i++)
    {
       if(st[i] < ima)
       {
        count = count + (ima - st[i]);
       } else{
        ima = st[i];
       }
    }
    long long int total = 0;
    if(count <= A)
       {
        printf("%lld\n", count);
       } else
       {
        total = A + ((count - A)*2);
        printf("%lld\n", total);
       }
    return 0;
}