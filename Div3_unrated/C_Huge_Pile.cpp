#include <bits/stdc++.h>
using namespace std;
#define int long long
map<int, int> ma;
set<int> su;
void dp(int num, int step)
{
    auto it = su.find(num);
    if (it != su.end())
        return;
    su.insert(num);
    ma[num] = step;
    if (num % 2)
    {
        dp(num / 2, step + 1);
        dp(num / 2 + 1, step + 1);
    }
    else
        dp(num / 2, step + 1);
    return;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n >> k;
        dp(n, 0);
        if (su.find(k) != su.end())
            cout << ma[k] << endl;
        else
            cout << -1 << endl;
        su.clear();
        ma.clear();
    }
    return 0;
}
// 000010100