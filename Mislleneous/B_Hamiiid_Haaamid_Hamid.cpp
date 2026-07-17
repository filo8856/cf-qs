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
        int x;
        cin >> n >> x;
        vector<char> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int l, r;
        for (i = x - 1; i < n; i++)
        {
            if (a[i] == '#')
                break;
        }
        r = n - i + 1;
        for (i = x - 1; i >= 0; i--)
        {
            if (a[i] == '#')
                break;
        }
        l = i + 2;
        if (l < r)
            l = x;
        else if (r < l)
            r = n - x + 1;
        cout << min(l, r) << endl;
    }
    return 0;
}