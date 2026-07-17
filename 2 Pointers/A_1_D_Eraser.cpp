#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>k;
        cin>>s;
        for(i=0;i<n;i++)
        {
            if(s[i]=='B')
            break;
        }
        if(i==n)
        {
            cout<<0<<endl;
            continue;
        }        
        int f=i,c=1;
            for(i=f+k;i<n;i++)
            {
                if(s[i]=='B')
                {
                i+=(k-1);
                c++;
                }
            }
            cout<<c<<endl;
    }
    return 0;
}