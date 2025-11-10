#include<stdio.h>
 #include<ctype.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t ;  i++)
    {
        int flag = 1;
        char str[4] ;
        char str2[4] = "YES";
        scanf("%s", str);

        for(int j = 0 ; j < 3 ; j++){
           if(str[j] >= 'a'){
            str[j] = toupper(str[j]);
           }
        }

        for(int j = 0 ; j < 3 ; j++)
        {
            if(str[j] != str2[j])
            {
                flag = 0;
                break;
            }
        }
        if(flag)
        {
            printf("YES\n");
        }
        else
        printf("NO\n");
    }

    return 0;
}