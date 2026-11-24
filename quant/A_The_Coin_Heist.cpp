#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const long long MOD = 998244353;
long long modpow(long long a, long long b)
{
    long long res = 1;
    a %= MOD;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}
long long modinv(long long q) { return modpow(q, MOD - 2); }
void memo(int n, vector<vector<ll>> &dp)
{

    //cout<<n<<" ";
    if (dp[n].size()>0)
        return;

    if (dp[n - 1].size() == 0)
        memo(n - 1, dp);

    int i = n;
    ll num = (i * dp[i - 1][1] - dp[i - 1][0]);
    ll denom = (dp[i - 1][1] * 2);

    ll g = __gcd(num, denom);
    num /= g;
    denom /= g;

    num%=MOD;
    denom%=MOD;

    dp[i] = {num, denom};
}
int main()
{
    int n, T, i, j;
    //cout << fixed << setprecision(10);
    T = 1;
    cin >> T;
    vector<vector<ll>> dp(1e6 + 1);
    dp[1] = {1, 2};
    while (T--)
    {
        cin >> n;
        memo(n, dp);
        cout << (dp[n][0] * (modinv(dp[n][1])) % MOD) << endl;
    }

    // for(int i=1;i<=50;i++)
    // cout<<dp[i][0]<<" "<<dp[i][1]<<" "<<endl;
}