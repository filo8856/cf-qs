#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        vector<int> r(n + 1, n + 1);
        while (m--)
        {
            cin >> j >> k;
            r[min(j, k)] = min(r[min(j, k)], max(j, k));
        }
        int ans = 1, dp = 1;
        for (i = n - 1; i >= 1; i--)
            ans += dp = min(r[i] - i, dp + 1);
        cout << ans << endl;
    }
    return 0;
}
