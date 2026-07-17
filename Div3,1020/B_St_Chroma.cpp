#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,x;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>x;
        for(i=0;i<n;i++)
        {
            if(i!=x)
            cout<<i<<" ";
        }
        if(n!=x)
        cout<<x<<endl;
        else
        cout<<endl;
    }
    return 0;
}