#include<bits/stdc++.h>
using namespace std;

int main()
{
    string num;
    cin >> num;
    for(int i = 0 ; i < num.size(); i++)
    {
        if(num[i] == '.')
        cout<<0;
        else
        {
            if(num[i+1] == '.')
            {
                cout << 1;
                i++;
            }
            else
            {
                cout << 2;
                i++;
            }    
        }
    }
    cout<<"\n";
    return 0;
}