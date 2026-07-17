#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n, m;
        cin >> n >> m;

        multiset<int> a;
        vector<int> b(m), c(m);

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            a.insert(x);
        }

        for (int i = 0; i < m; i++) cin >> b[i];
        for (int i = 0; i < m; i++) cin >> c[i];

        vector<pair<int, int>> v;
        vector<int> z;

        for (int i = 0; i < m; i++)
        {
            if (c[i] == 0) z.push_back(b[i]);
            else v.push_back({b[i], c[i]});
        }

        sort(z.begin(), z.end());
        sort(v.begin(), v.end());

        int ans = 0;
        int mx = *a.rbegin();

        for (auto &[need, gain] : v)
        {
            auto it = a.lower_bound(need);
            if (it == a.end())
            {
                if (mx >= need)
                {
                    ans++;
                    mx = max(mx, gain);
                }
            }
            else
            {
                int newVal = max(*it, gain);
                a.erase(it);
                a.insert(newVal);
                mx = max(mx, newVal);
                ans++;
            }
        }

        // replace largest element with mx
        auto last = prev(a.end());
        a.erase(last);
        a.insert(mx);

        // greedy matching with z
        int i = z.size() - 1;
        auto rit = a.rbegin();

        while (i >= 0 && rit != a.rend())
        {
            if (z[i] <= *rit)
            {
                ans++;
                i--;
                rit++;
            }
            else
            {
                i--;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
