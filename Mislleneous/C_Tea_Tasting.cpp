#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> a(n), p(n), c(n), b(n), m(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        for (i = 0; i < n; i++)
            cin >> b[i];
        p[0] = b[0];
        for (i = 1; i < n; i++)
            p[i] = p[i - 1] + b[i];
        for (i = 0; i < n; i++)
        {
            if (i == 0)
            {
                auto it = upper_bound(p.begin(), p.end(), a[i]);
                int ind = it - p.begin();
                if (ind != n)
                {
                    m[ind] -= 1;
                    c[ind] += a[0] - (ind > 0 ? p[ind - 1] : 0);
                }
                continue;
            }
            auto it = upper_bound(p.begin() + i, p.end(), (a[i] + p[i - 1]));
            int ind = it - p.begin();
            if (ind != n)
            {
                m[ind] -= 1;
                c[ind] += (a[i] - (ind > 0 ? (p[ind - 1] - p[i - 1]) : 0));
            }
        }
        for (i = 1; i < n; i++)
            m[i] = m[i - 1] + m[i];

        for (i = 0; i < n; i++)
            cout << ((i + 1 + m[i]) * b[i]) + c[i] << " ";
        cout << endl;
    }
    return 0;
}