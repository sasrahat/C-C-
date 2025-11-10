#include<stdio.h>
#include<string.h>

int main()
{
    char x[1001], y[1001];
    scanf("%s", x);
    scanf("%s", y);
    if(strlen(x) != strlen(y))
    {
        printf("No\n");
    }else 
    {
        int n;
        int nn[26]  = {0};
        int len = strlen(x);
       for(int i = 0; i < len ; i++)
       {
        nn[x[i] - 'a']++;
       }
       for(int i = 0; i < len ; i++)
       {
        nn[y[i] - 'a']--;
       }

       for(int i = 0; i < 26 ; i++)
       {
        if(nn[i] !=  0)
        {
            printf("No\n");
            return 0;
        }
       
       }
       printf("Yes\n");
       
       
    }

    return 0;
}