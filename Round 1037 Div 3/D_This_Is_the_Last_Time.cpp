#include <bits/stdc++.h>
using namespace std;
#define int long long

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
        cin >> n >> k;
        vector<pair<int, int>> a;
        int c = 0;
        for (i = 0; i < n; i++)
        {
            int l, r, re;
            cin >> l >> r >> re;
            if (re > k)
            {
                a.push_back({l, re});
            }
        }
        sort(a.begin(), a.end());
        for (i = 0; i < a.size(); i++)
        {
            if((a[i].second)>k && k>=(a[i].first))
            k=a[i].second;
        }
        cout<<k<<endl;
    }
    return 0;
}