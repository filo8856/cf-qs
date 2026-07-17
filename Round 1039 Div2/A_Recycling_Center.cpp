#include <bits/stdc++.h>

using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        int c;
        cin >> n >> c;
        vector<int> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());
        int ind = n - 1;
        for (i = 0; i < n; i++)
        {
            if (a[i] > c)
            {
                ind = i - 1;
                break;
            }
        }
        if (ind == -1)
        {
            cout << n << endl;
            continue;
        }
        int count = 0;
        int f = 0;
        for (i = ind; i >= 0; i--)
        {
            int g = (int)log2(((double)c) / a[i]);
            if (f <= g)
            {
                count++;
                f++;
            }
        }
        cout << n - count << endl;
    }
    return 0;
}