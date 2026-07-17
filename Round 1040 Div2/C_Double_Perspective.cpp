#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<pair<int, int>> v;
        vector<pair<int, int>> v1;
        int ma=0;
        map<pair<int, int>, int> mp={};
        for (i = 0; i < n; i++)
        {
            int a, b;
            cin >> a >> b;
            v.push_back({a,b});
            mp[{a, b}] = i;
            ma=max(ma,b);
        }
        for(i=0;i<n;i++)
        {
            int r=v[i].second;
            int l=v[i].first;
            for(j=0;j<n;j++)
            {
                if(j==i)
                continue;
                if(v[j].first<l && v[j].second>=l)
                {
                    l1=l;
                    r1=max(r1,min(r,v[j].second));
                }
                else if(v[j].first>=l)
                {
                    l1=min(l1,v[j].first);
                    r1=max(r1,min(v[j].second,r));
                }
            }
            if(!(l1==l && r1==r))
            
        }
    }
    return 0;
}