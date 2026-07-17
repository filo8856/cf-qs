#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,m,k;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>k;
        cin>>s;
        int c1=0;
        int c0=0;
        for(i=0;i<n;i++)
        {
            if(s[i]=='0')
            c0++;
            else
            c1++;
        }
        c0-=(n-k*2)/2;
        c1-=(n-k*2)/2;
        if(c0>=0 && c1>=0 && (c1/2+c0/2)==k && c0%2==0 && c1%2==0)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}