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
        vector<int> a(n), b(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int g = 0;
        for (i = 0; i < n; i++)
        {
            cin >> b[i];
            g += (max(a[i] - b[i], 0ll));
        }
        cout << g + 1 << endl;
    }
    return 0;
}