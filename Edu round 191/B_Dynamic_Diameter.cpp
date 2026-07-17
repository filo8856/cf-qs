#include <bits/stdc++.h>
using namespace std;
#define int long long

int dfs1(int node, int p, vector<vector<int>> &adj, map<pair<int, int>, int> &mp)
{
    int ma = 0;
    for (auto &x : adj[node])
    {
        if (x != p)
        {
            int y = dfs1(x, node, adj, mp);
            mp[{node, x}] = y;
            ma = max(ma, y);
        }
    }
    return (ma + 1);
}
void dfs(int node, int p, vector<vector<int>> &adj, map<pair<int, int>, int> &mp, vector<int> &ans, int &mi)
{
    vector<pair<int, int>> s;
    int ma = 0;
    for (auto &x : adj[node])
    {
        s.push_back({mp[{node, x}], x});
        ma = max(ma, mp[{node, x}]);
    }
    sort(s.rbegin(), s.rend());
    ans[node] = ma;
    mi = max(mi, (s.size() ? s[0].first : 0ll) + ((s.size() > 1) ? s[1].first : 0ll));
    for (auto &x : adj[node])
    {
        if (x != p)
        {
            if (s[0].second != x)
                mp[{x, node}] = s[0].first + 1;
            else
                mp[{x, node}] = ((s.size() > 1) ? (s[1].first + 1) : 1);
            dfs(x, node, adj, mp, ans, mi);
        }
    }
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    while (T--)
    {
        cin >> n;
        vector<vector<int>> adj(n + 1);
        map<pair<int, int>, int> mp;
        vector<int> ans(n + 1);
        for (i = 0; i < n - 1; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        int mi = 0;
        dfs1(1, -1, adj, mp);
        dfs(1, -1, adj, mp, ans, mi);
        for (i = 1; i <= n; i++)
        {
            if (adj[i].size() <= 1)
                cout << max(mi, ans[i] + 1) << endl;
            else
                cout << mi << endl;
        }
    }
    return 0;
}