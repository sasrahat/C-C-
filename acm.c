#include<stdio.h>

int Prime(int x)
{
int flag = 1;
if(x <= 1)
flag = 0;
else if(x > 1)
{
    for(int i = 2 ; i*i <= x ; i++)
    {
        if(x % i == 0)
        {
            flag = 0 ;
            break;
        }
    }
}
return flag;
}

int main()
{

    int t;
    scanf("%d" , &t);
    for(int i = 0 ; i < t  ; i++)
  { 
    int x;
    scanf("%d", &x);
    int y = Prime(x);
    if(y)
    {
        printf("Yes\n");
    }
    else
     printf("No\n");
  }
    return 0;
}