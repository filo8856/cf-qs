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
        cin >> a[0];
        int mi = a[0];
        bool b = false;
        for (i = 1; i < n; i++)
        {
            cin >> a[i];
            mi = min(a[i], mi);
            if (a[i] > (2 * mi - 1))
                b = true;
        }
        if (b)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
    return 0;
}