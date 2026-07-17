#include <bits/stdc++.h>
using namespace std;
#define int long long
int nc2(int n)
{
    return n * (n - 1) / 2;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> n >> m;
    int max = nc2(n - m + 1);
    int min = (n % m) * nc2((n / m) + 1) + (m - n % m) * (nc2(n / m));
    cout << min << " " << max;
    return 0;
}