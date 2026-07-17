#include <bits/stdc++.h>
using namespace std;
#define int long long

bool cus(const pair<int, int> &a, const pair<int, int> &b)
{
    if (a.first != b.first)
        return a.first < b.first;
    else
        return a.second > b.second;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<pair<int, int>> v,a;
        map<pair<int, int>, int> mp;
        for (i = 0; i < n; i++)
        {
            int j, k;
            cin >> j >> k;
            v.emplace_back(j, k);
            a.emplace_back(j,k);
        }
        sort(v.begin(), v.end(), cus);
        // for (i = 0; i < n; i++)
        // {
        //     cout<<v[i].first<<" "<<v[i].second<<endl;
        // }
        // cout<<endl;
        for (i = 0; i < n; i++)
        {
            int c=0;
            for(j=i-1;j>=0;j--)
            {
                if(v[j].second>=)
            }
        }
    
    }
    return 0;
}