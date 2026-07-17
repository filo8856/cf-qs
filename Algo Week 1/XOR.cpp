#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        if(n%2==0)
        {
            cout<<"2 6 ";
            for(int j=2;j<n;j++)
            cout<<"4 ";
        }
        else
        {
            for(int j=0;j<n;j++)
            cout<<"1 ";
        }
        cout<<"\n";
    }
    return 0;
}