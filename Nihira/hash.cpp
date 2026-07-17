#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> n;
    vector<int> a(n);
    vector<vector<int>> v(7);
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        v[(3*a[i]+2)%7].push_back(a[i]);
    }
    return 0;
}