#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, b, c;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> b >> c;
        if (b == 1)
            cout << ((c >= n) ? n : c) << endl;
        else if (b == 0)
        {
            if (c >= (n - 2))
                cout << ((c < n) ? (n - 1) : n) << endl;
            else
                cout << -1 << endl;
        }
        else
            cout << ((c >= n) ? (n) : (n - 1 - (n - 1 - c) / b)) << endl;
    }
    return 0;
}