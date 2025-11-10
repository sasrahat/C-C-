#include <stdio.h>
int main ()
{
    int n, a , b , c , m;
    scanf("%d", &n);
    scanf("%d %d %d", &a , &b , &c);
    m = n - (a + b + c);
    printf("%d\n", m);
 return 0;
}  