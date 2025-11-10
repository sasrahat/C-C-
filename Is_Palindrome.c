#include<stdio.h>
#include<string.h>

int main()
{
    char str[101] , str1[51] , str2[51];
    scanf("%s", str);
    int len = strlen(str);
    int i, j;
    for(i = 0 ; i < len/2 ; i++)
    {
        str1[i] = str[i];
    }
    str1[i] = '\0';
    int n;
    if(len % 2 != 0)
    n = (len/2)+1;
    else
    n = len/2;
    j = 0;
    for(int i = len-1 ; i >= n ; i--)
    {
        str2[j] = str[i];
        j++;
    }
    str2[j] ='\0';
   
    int flag = 1;
    for(int i = 0 ; str1[i] != '\0' ; i++)
    {
        if(str1[i] != str2[i])
        {
            flag = 0;
            break;
        }
    }
    if(flag)
    {
     printf("Yes\n");
    } else
     printf("No\n");
     return 0;
}