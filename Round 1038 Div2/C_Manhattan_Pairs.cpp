#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<pair<int, int>> p;
        map<pair<int, int>, int> m;
        for (i = 0; i < n; i++)
        {
            int a,b;
            cin>>a>>b;
            p.push_back({a,b});
            m[{a,b}]=i;
        }
    }
    return 0;
}