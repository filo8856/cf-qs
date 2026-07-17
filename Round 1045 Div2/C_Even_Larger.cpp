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
        vector<int> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        int c = 0;
        for (i = 1; i < n; i += 2)
        {
            if (i == n - 1)
            {
                int x = max(0ll, a[i - 1] - a[i]);
                c += x;
                a[i - 1] -= x;
            }
            else
            {
                int x = max(0ll, a[i - 1] + a[i + 1] - a[i]);
                c += x;
                a[i + 1] -= min(a[i+1],max(0ll, x));
            }
        }
        cout << c << endl;
    }
    return 0;
}