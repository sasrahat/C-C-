#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t ; i++)
    {
        char w[11];
        scanf("%s", w);
        int len = strlen(w);
        w[len - 2] = 'i';
        w[len - 1] = '\0';
        for(int j = 0; j < len - 1 ; j++)
       {
        printf("%c", w[j]);
        }
        printf("\n");

    }

    
    return 0;
}