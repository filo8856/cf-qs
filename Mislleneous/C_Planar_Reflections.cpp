#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod=1000000007;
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
        cin >> n >> k;
        if (k == 1)
        {
            cout << 1 << endl;
            continue;
        }
        else if (k == 2)
        {
            cout << 1 + n << endl;
            continue;
        }
        int sum = 1 + n + (n * (n - 1)) / 2;
        bool tog = true;
        vector<int> a(n);
        for (i = 1; i <= n; i++)
        {
            a[i - 1] = n - i;
        }
        for (i = k - 3; i > 0; i--)
        {
            if (tog)
            {
                int s = a[0];
                for (j = 1; j < n; j++)
                {
                    int temp = a[j];
                    a[j] = s;
                    sum += a[j] % mod;
                    s = (s+temp)%mod;
                }
                a[0] = 0;
            }
            else
            {
                int s = a[n - 1];
                for (j = n - 2; j >= 0; j--)
                {
                    int temp = a[j];
                    a[j] = s;
                    sum += a[j] % mod;
                    s = (s+temp)%mod;
                }
                a[n - 1] = 0;
            }
            tog = !tog;
            sum %= mod;
        }
        cout << sum << endl;
    }
    return 0;
}