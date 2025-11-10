#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001];
    scanf("%s", str);

    char target[] = "heidi";
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == target[count])
            count++;
        if (count == 5)
        {
            break;
        }
    }

    if (count == 5)
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}