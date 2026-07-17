#include <bits/stdc++.h>
#define int long long
using namespace std;
int MOD = 1e9 + 7;

int binpow(int a, int b)
{
    if (b == 0)
        return 1;
    int res = binpow(a, b / 2);
    if (b % 2)
    {
        return (res * res % MOD) * a % MOD;
    }
    else
    {
        return (res * res) % MOD;
    }
}

int modInverse(int n)
{
    return binpow(n, MOD - 2);
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T = 1,n;
    cin >> T;
    int inv = modInverse(3);
    while (T--)
    {
        cin >> n;
        int num = (binpow(2ll, n) + (int)2 * cos((n % 6) * (M_PI) / 3));
        cout << ((num * inv) % MOD) << endl;
    }
    return 0;
}