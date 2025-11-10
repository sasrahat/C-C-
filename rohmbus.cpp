#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,  count1 = 0 , count2 = 0, fcount;
    cin >> n;
    int odd = 1;
    for(int i = 0; i < n ; i++)
    {
        count1 = count1 + odd;
        odd = odd+2;
    }
    odd = 1;
    for(int i = 0; i < n-1 ; i++)
    {
        count2 = count2 + odd;
        odd = odd+2;
    }
    fcount = count1 + count2;
    cout << fcount <<"\n";

    return 0;
}