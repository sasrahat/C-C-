#include<stdio.h>

int main()
{
  int t;
  scanf("%d", &t);
  for(int i = 0 ; i < t ; i++)
  {
    int n;
    scanf("%d", &n);
    char w[n];
    scanf("%s", w);
    int count = 0, flag = 1;
    for(int j = 0 ; j < n ; j++)
    {
        if(w[j] != 'a' && w[j] != 'e' && w[j] != 'i' && w[j] != 'o' && w[j] != 'u')
        {
            count++;
            if(count >3)
            {
               flag = 0;
            }
        }
        else
        count = 0;
    }
   if(flag)
   printf("Yes\n");
   else
   printf("No\n");
  }
    return 0;
}