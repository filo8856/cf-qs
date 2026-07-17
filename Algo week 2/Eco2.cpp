#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n), b(m);
        for (int i = 0; i < n; ++i)
            cin >> a[i];
        for (int i = 0; i < m; ++i)
            cin >> b[i];
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        int l = 0, r = m - 1;
        long long s = 0;
        for (int i = 0; i < n; ++i)
        {
            long long dl = abs(a[i] - b[l]);
            long long dr = abs(a[i] - b[r]);
            if (dl > dr)
            {
                s += dl;
                l++;
            }
            else
            {
                s += dr;
                r--;
            }
        }
        cout << s << "\n";
    }
    return 0;
}