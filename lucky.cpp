#include<bits/stdc++.h>
using namespace std;

int main()
{
    string num;
    cin >> num;
    int count = 0;
    for(int i = 0 ; i < num.size() ; i++)
    {
        if(num[i] == '4' || num[i] == '7')
        count++;
    }
    if(count == num.size() || count == 7 || count == 4 )
    cout << "YES\n";
    else
    cout << "NO\n";
    return 0;
}