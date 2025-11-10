#include<stdio.h>
#include<math.h>

int main()
{
  char name[21];
  scanf("%s", name);
  
  int x ;
  scanf("%d", &x);
  int move[x];
  for(int i = 0 ; i < x ; i++)
  {
    scanf("%d", &move[i]);
  }
  for(int i = 0; name[i] != '\0' ; i++)
  {
    if(name[i] == 'x' || name[i] == 'X')
    {
        printf("Disqualified \n");
        return 0;
    }
  }
  int valid_move = 0 , inner_pow = 0, count_sp =0;
  for(int i = 0 ; i < x ; i++)
  {
    if(move[i] > 7)
    {
        count_sp++;
        if(count_sp > 1)
        {
            valid_move--;
            inner_pow = inner_pow - move[i+1];
        }
    } 
    else
    {
        count_sp = 0;
        valid_move++;
        inner_pow = inner_pow + move[i];
    }
    
  }
  printf("Valid moves: %d\n", valid_move);
  printf("Inner Power: %d\n", inner_pow);
  int root = sqrt(inner_pow);
  if( root * root == inner_pow)
  printf("Celestial Harmony Achieved.\n");
   return 0;
}