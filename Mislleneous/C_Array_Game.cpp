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
        cin >> n >> k;
        if (k >= 3)
        {
            for (i = 0; i < n; i++)
                cin >> m;
            cout << 0 << endl;
            continue;
        }
        vector<int> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int mi = 1e18;
        if (k == 2)
        {
            for (i = 0; i < n; i++)
            {
                mi = min(mi, a[i]);
                for (j = i + 1; j < n; j++)
                {
                    int x = min(a[i], a[j]);
                    int y = max(a[i], a[j]);
                    mi = min(mi, min(x, (y - x)));
                    mi = min(mi, abs(y - 2 * x));
                }
            }
        }
        else
        {
            for (i = 0; i < n; i++)
            {
                mi = min(mi, a[i]);
                for (j = i + 1; j < n; j++)
                {
                    mi = min(mi, abs(a[i] - a[j]));
                }
            }
        }
        cout << mi << endl;
    }
    return 0;
}