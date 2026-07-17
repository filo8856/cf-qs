#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, h;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> h >> n;
        int s = 0;
        vector<int> a(n), c;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            s += a[i];
        }
        unordered_map<int, int> m;
        for (i = 0; i < n; i++)
        {
            int f;
            cin >> f;
            if (!m[f])
                c.push_back(f);
            m[f] += a[i];
        }
        int cn = c.size();
        vector<int> b(cn);
        sort(c.begin(), c.end());
        for (i = 0; i < cn; i++)
        {
            b[i] = m[c[i]];
        }
    }
    return 0;
}