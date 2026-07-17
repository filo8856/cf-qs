#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 1;
vector<bool> prime(N, true);

void sieve()
{
    prime[0] = prime[1] = false;
    for (int i = 2; i * i < N; ++i)
    {
        if (prime[i])
        {
            for (int j = i * i; j < N; j += i)
            {
                prime[j] = false;
            }
        }
    }
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    sieve();
    cin >> t;
    while (t--)
    {
        int e, count = 0;
        cin >> n >> e;
        int a[n];
        for (i = 0; i < n; i++)
            cin >> a[i];
        for (j = 0; j < e; j++)
        {
            int l = 0, r = 0, c = 0;
            bool p = false;
            for (i = j; i < n; i += e)
            {
                if ((!prime[a[i]] && a[i] != 1) || (prime[a[i]] && p))
                {
                    if (c >= 2 && p)
                        count += ((c - 1) + l * r);
                    if ((prime[a[i]] && p))
                        l = r, r = 0, c = l + 1;
                    else
                        l = 0, r = 0, p = false, c = 0;
                    continue;
                }
                c++;
                if (a[i] == 1)
                {
                    if (p)
                        r++;
                    else
                        l++;
                }
                else
                    p = true;
            }
            if (c >= 2 && p)
            {
                count += ((c - 1) + l * r);
            }
        }
        cout << count << endl;
    }
    return 0;
}