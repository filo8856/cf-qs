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
        cin >> n;
        vector<int> a(n), p(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        unordered_map<int, int> mp = {};
        for (i = n - 1; i >= 0; i--)
        {
            if (mp[a[i]] == 0)
                p[i] = -1;
            else
                p[i] = mp[a[i]];
            mp[a[i]] = i;
        }
        int hi = p[0], c = 1;
        if (hi == -1)
        {
            cout << 1 << endl;
            continue;
        }
        int ma = 0;
        for (i = 1; i < n; i++)
        {
            if (p[i] == -1)
            {
                c++;
                break;
            }
            ma = max(ma, p[i]);
            if (i == hi)
            {
                c++;
                hi = p[i];
            }
        }
        cout <<c<< endl;
    }
    return 0;
}