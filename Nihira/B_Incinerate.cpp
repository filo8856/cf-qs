#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<pair<int, int>> e(n);
        for (int i = 0; i < n; i++)
            cin >> e[i].first;
        for (int i = 0; i < n; i++)
            cin >> e[i].second;

        sort(e.begin(), e.end());
        int su = k;
        vector<int> mpa(n);
        int temp=LONG_LONG_MAX;
        for (i = n - 1; i > -1; i--)
        {
            temp=min(temp,e[i].second);
            mpa[i]=temp;
        }
        auto prev = e.begin();
        while (k > 0)
        {
            auto f = upper_bound(prev, e.end(), su,
                                 [](int val, const pair<int, int> &enemy)
                                 {
                                     return val < enemy.first;
                                 });
            if (f == e.end())
                break;
            else
            {
                int mp = mpa[f-e.begin()];
                k = k - mp;
                su = su + k;
            }
            prev = f;
        }
        if (k > 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}