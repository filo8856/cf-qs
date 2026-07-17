#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, k, q, i;
    cin >> t;
    while (t--)
    {
        cin >> n >> k >> q;
        long long a[n] = {};
        long long c = 0;
        long long temp = 0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] <= q)
            {
                c++;
                continue;
            }
            else
            {
                if (c >= k)
                {
                    temp += (c - k) * (c - k + 3) / 2 + 1;
                }
                c = 0;
            }
        }
        if (c >= k)
        {
            temp += (c - k) * (c - k + 3) / 2 + 1;
        }
        cout << temp << endl;
    }
    return 0;
}