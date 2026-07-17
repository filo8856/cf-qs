#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, a, b, c;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        vector<int> sl(n);
        for (i = 0; i < n; i++)
        {
            cin >> sl[i];
        }
        sort(sl.begin(),sl.end());
        for (i = 0; i < m; i++)
        {
            double lo,hi;
            cin>>a>>b>>c;
            double d=sqrt((double)c/a);
            if(c*a<0)
            {
            cout<<"NO"<<endl;
            continue;
            }
            else
            {
                lo=min(2*a*d+b,b-2*a*d);
                hi=max(2*a*d+b,b-2*a*d);
            }
            auto g=upper_bound(sl.begin(),sl.end(),lo);
            if(g!=sl.end() && (*g)<hi)
            {
                cout<<"YES"<<endl;
                cout<<*g<<endl;
            }
            else
            cout<<"NO"<<endl;
        }
    }
    return 0;
}