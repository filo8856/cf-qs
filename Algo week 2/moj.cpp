#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int n;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        int c[n]={};
        for(int j=0;j<n;j++)
        {
            cin>>c[j];
        }
        cout<<c[0]<<"\n";
    }
    return 0;
}