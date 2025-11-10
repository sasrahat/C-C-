#include<stdio.h>

int main()
{
    int x;
    scanf("%d", &x);
    if(x > 10 && x < 20)
    {
        printf("Need Checkup\n");
    } else if(x <= 10){
        printf("Infected\n");
    } else{
        printf("Healthy\n");
    }
    return 0;
}