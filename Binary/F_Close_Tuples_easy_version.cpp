#include <bits/stdc++.h>
using namespace std;
#define int long long
int nc2(int n)
{
    return (n)*(n-1)/2;
}
int nc3(int n)
{
    return (n-2)*(n-1)*(n)/6;
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector <int> g(n+3);
        for (i = 0; i < n; i++)
        {
            int f;
            cin >>f;
            g[f]++;
        }
        if(n<3)
        {
        cout<<0<<endl;
        continue;
        }
        int sum=0;
        for(i=0;i<n;i++)
        {
            int a=1+i,b=i+2,c=i+3;
            sum+=nc3(g[a])+g[a]*(nc2(g[b])+nc2(g[c]))+(g[b]+g[c])*nc2(g[a])+g[a]*g[b]*g[c];
        }
        cout<<sum<<endl;
    }
    return 0;
}