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
        cin >> n >> m;
        if (m < n || m > (n * (n + 1)) / 2)
        {
            cout << -1 << endl;
            continue;
        }
        int c = 0, mc = m;
        for (i = 0; i < n; i++)
        {
            mc -= (n - i);
            if (mc < n - (i + 1))
                break;
        }
        vector<int> fin;
        mc += (n - i);
        int l = i;
        if (l)
            cout << n << endl;
        else
            cout << mc - n + l + 1 << endl;
        for (i = 0; i < l; i++)
        {
            fin.push_back(n - i);
        }
        fin.push_back(mc - n + l + 1);
        for (i = 1; i <= n - l; i++)
        {
            if (i != (mc - n + l + 1))
                fin.push_back(i);
        }
        for (i = 0; i < n - 1; i++)
        {
            cout << fin[i] << " " << fin[i + 1] << endl;
        }
    }
    return 0;
}