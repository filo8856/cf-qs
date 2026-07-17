#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,m;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>m;
        int a[n],b[m];
        for(i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(i=0;i<m;i++)
        {
            cin>>b[i];
        }
        int p=0,c=0;
        while(c!=n && p!=m)
        {
            if(a[c]>=b[p])
            p++;
            c++;
        }
        if(p==m)
        cout<<0<<endl;
        else
        {
            
        }
    }
    return 0;
}