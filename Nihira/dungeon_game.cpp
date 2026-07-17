#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define int long long

class DSU
{
public:
    vector<int> parent;
    vector<int> size;

    DSU(int n)
    {
        parent.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }

    int find(int x)
    {
        if (parent[x] != x)
        {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void union_sets(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a != b)
        {
            if (size[a] < size[b])
                swap(a, b);
            parent[b] = a;
            size[a] += size[b];
        }
    }
};

vector<int> sieve(int n)
{
    vector<int> primes, is_prime(n + 1, 1);
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i <= n; i++)
    {
        if (is_prime[i])
            primes.push_back(i);
        for (int p : primes)
        {
            if (i * p > n)
                break;
            is_prime[i * p] = 0;
            if (i % p == 0)
                break;
        }
    }
    return primes;
}

// forward declarations
template <typename T>
ostream &operator<<(ostream &, const vector<T> &);
template <typename K, typename V>
ostream &operator<<(ostream &, const map<K, V> &);
template <typename K, typename V>
ostream &operator<<(ostream &, const unordered_map<K, V> &);
template <typename A, typename B>
ostream &operator<<(ostream &, const pair<A, B> &);
template <typename T>
ostream &operator<<(ostream &, const set<T> &);
template <typename T>
ostream &operator<<(ostream &, const unordered_set<T> &);
template <typename T>
ostream &operator<<(ostream &, const ordered_set<T> &);
template <typename T>
ostream &operator<<(ostream &, const multiset<T> &);

// Pair
template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p)
{
    os << "<" << p.first << ", " << p.second << ">";
    return os;
}
// Vector
template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v)
{
    os << "[";
    for (size_t i = 0; i < v.size(); i++)
    {
        if (i)
            os << ", ";
        os << v[i];
    }
    os << "]";
    return os;
}
// Map
template <typename K, typename V>
ostream &operator<<(ostream &os, const map<K, V> &mp)
{
    os << "{";
    bool first = true;
    for (auto &[key, value] : mp)
    {
        if (!first)
            os << ", ";
        first = false;
        os << key << ": " << value;
    }
    os << "}";
    return os;
}
// Unordered_map
template <typename K, typename V>
ostream &operator<<(ostream &os, const unordered_map<K, V> &mp)
{
    os << "{";
    bool first = true;
    for (auto &[key, value] : mp)
    {
        if (!first)
            os << ", ";
        first = false;
        os << key << ": " << value;
    }
    os << "}";
    return os;
}
// Set
template <typename T>
ostream &operator<<(ostream &os, const set<T> &s)
{
    os << "{";
    bool first = true;
    for (auto &val : s)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
// Unordered Set
template <typename T>
ostream &operator<<(ostream &os, const unordered_set<T> &s)
{
    os << "{";
    bool first = true;
    for (auto &val : s)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
// ordered Set
template <typename T>
ostream &operator<<(ostream &os, const ordered_set<T> &s)
{
    os << "{";
    bool first = true;
    for (auto &val : s)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
// Multiset
template <typename T>
ostream &operator<<(ostream &os, const multiset<T> &ms)
{
    os << "{";
    bool first = true;
    for (auto &val : ms)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
vector<vector<pair<int, int>>> memo;
vector<vector<int>> a;
const int MINIM = -1000000;
pair<int, int> dp(int x, int y)
{
    if (memo[x][y].first != MINIM)
        return memo[x][y];
    if (x == 0)
    {
        pair<int, int> g = dp(x, y - 1);
        memo[x][y].first = min(g.second + a[x][y], g.first);
        memo[x][y].second = g.second + a[x][y];
    }
    else if (y == 0)
    {
        pair<int, int> g = dp(x - 1, y);
        memo[x][y].first = min(g.second + a[x][y], g.first);
        memo[x][y].second = g.second + a[x][y];
    }
    else
    {
        pair<int, int> g = dp(x, y - 1), h = dp(x - 1, y);
        // memo[x][y] = max(min(g + a[x][y], g), min(h + a[x][y], h));
        int up = min(g.second + a[x][y], g.first);
        int left = min(h.second + a[x][y], h.first);

        if (left > up)
        {
            memo[x][y] = {min(h.second + a[x][y], h.first), h.second + a[x][y]};
        }
        else if (up > left)
            memo[x][y] = {min(g.second + a[x][y], g.first), g.second + a[x][y]};
        else
        {
            if (h.second > g.second)
                memo[x][y] = {min(h.second + a[x][y], h.first), h.second + a[x][y]};
            else
                memo[x][y] = {min(g.second + a[x][y], g.first), g.second + a[x][y]};
        }
    }
    return memo[x][y];
}

int calculateMinimumHP(vector<vector<int>> &dungeon)
{

    int m = dungeon.size(), n = dungeon[0].size();
    a = dungeon;
    memo.resize(m, vector<pair<int, int>>(n, {MINIM, MINIM}));
    memo[0][0] = {dungeon[0][0],dungeon[0][0]};
    pair<int, int> ans = dp(m - 1, n - 1);
    return (ans.first > 0 ? 1 : (-ans.first + 1));
}

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    // cin >> T;
    while (T--)
    {
        cin >> m >> n;
        vector<vector<int>> c;
        c.resize(m, vector<int>(n));
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n; j++)
            {
                cin >> c[i][j];
            }
        }
        cout << calculateMinimumHP(c) << endl;
        for(auto x:memo)
        cout<<x<<endl;
    }
    return 0;
}