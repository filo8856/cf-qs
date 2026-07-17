#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        int a[n],c=1,d=n;
        cin>>a[0];
        int g=a[0];
        for(i=1;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==g)
            c++;
            else
            {
                d=min(d,c);
                c=0;
            }
        }
        d=min(d,c);
        if(d==n || n==1)
        cout<<"-1"<<endl;
        else
        cout<<d<<endl;
    }
    return 0;
}