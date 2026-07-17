#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,m,k,i;
    cin >> t;
    while (t--)
    {
        cin>>k>>n>>m;
        long long a[n];
        long long b[m];
        vector <long long>one;
        vector <long long>two;
        for(i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==0)
            one.push_back(i);
        }
        for(i=0;i<m;i++)
        {
            cin>>b[i];
            if(b[i]==0)
            two.push_back(i);
        }
        long long ma=max(n,m);
        long long ni=0,mi=0;
        for(i=0;i<n+m;i++)
        {
            //if(ni<sizeof(a)/sizeof(a[0]) && a[one[ni]]<b[two[mi]])
        }
    }
    return 0;
}