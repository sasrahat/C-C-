#include<stdio.h>
#include<string.h>

int main()
{
    char w[101], w1[101], rw[101];
    scanf("%s %s", w, w1);
    int len = strlen(w);
    int j =0;
    for(int i = len-1 ; i >= 0; i--)
    {
        rw[j] = w[i];
        j++;
    }
    rw[len] = '\0';
    int flag = 1;
    for(int i = 0 ; i <len ; i++)
    {
        if(rw[i] != w1[i])
        {flag = 0;
        break;}
    }
    if(flag)
    printf("YES\n");
    else
    printf("NO\n");
    return 0;
}