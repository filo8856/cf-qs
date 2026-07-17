#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod = 99824453;
int power(int a, int b)
{
    int result = 1;
    while (b)
    {
        if (b & 1)
            result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector <int> a(n);
        for (i = 0; i < n; i++) cin >> a[i];
    }
    return 0;
}