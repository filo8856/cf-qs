#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;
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
        return res * res % MOD;
    }
}

int modInverse(int n)
{
    return binpow(n, MOD - 2);
}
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

struct SegTree
{
    int n;
    vector<int> t;
    const int NEUTRAL = LLONG_MAX; // change

    SegTree(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        return min(a, b); // change function
    }

    void build(vector<int> &a)
    {
        for (int i = 0; i < n; i++)
            t[n + i] = a[i];
        for (int i = n - 1; i > 0; i--)
            t[i] = merge(t[i << 1], t[i << 1 | 1]);
    }

    // set position p to value v
    void update(int p, int v)
    {
        p += n;
        t[p] = v;
        for (p >>= 1; p > 0; p >>= 1)
            t[p] = merge(t[p << 1], t[p << 1 | 1]);
    }

    // query on range [l, r]
    int query(int l, int r)
    {
        r += 1;
        int resL = NEUTRAL, resR = NEUTRAL;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1)
        {
            if (l & 1)
                resL = merge(resL, t[l++]);
            if (r & 1)
                resR = merge(t[--r], resR);
        }
        return merge(resL, resR);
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
struct hash_pair
{
    size_t operator()(const pair<int, int> &p) const
    {
        return hash<long long>()(((long long)p.first << 32) | p.second);
    }
};
vector<vector<int>> criticalConnections(int n,
                                        vector<vector<int>> &connections)
{
    int i;
    vector<vector<int>> e;
    set<pair<int, int>> s, co;
    vector<int> v(n + 1);
    vector<vector<int>> a(n + 1);
    for (i = 0; i < connections.size(); i++)
    {
        int x = connections[i][0] + 1;
        int y = connections[i][1] + 1;
        e.push_back({min(x, y), max(x, y), 1});
    }
    DSU d(n + 1);
    DSU c(n + 1);
    for (auto x = e.begin(); x != e.end(); x++)
    {
        auto y = *x;
        if (d.find(y[0]) != d.find(y[1]))
        {
            d.union_sets(y[0], y[1]);
        }
        else
        {
            (*(x))[2] = 0;
        }
    }
    for (auto x : e)
    {
        if (x[2])
        {
            a[x[0]].push_back(x[1]);
            a[x[1]].push_back(x[0]);
        }
        else
        {
            c.union_sets(x[0], x[1]);
        }
    }
    vector<int> group(n + 1);
    map<int, int> total;

    // assign group id
    for (int i = 1; i <= n; i++)
    {
        group[i] = c.find(i);
        total[group[i]]++;
    }
    // cout << s << endl;
    // cout << group << endl;
    // cout << a << endl;
    unordered_map<pair<int, int>, int, hash_pair> removed;
    function<unordered_map<int, int> *(int, int)> dfs = [&](int u, int p)
    {
        auto *mp = new unordered_map<int, int>();

        (*mp)[group[u]]++;

        for (auto v : a[u])
        {
            if (v == p)
                continue;

            auto *child = dfs(v, u);

            // check edge (u-v)
            for (auto [g, cnt] : *child)
            {
                if (cnt > 0 && cnt < total[g])
                {
                    removed[{min(u, v), max(u, v)}] = 1;
                }
            }

            // small-to-large
            if (child->size() > mp->size())
                swap(mp, child);

            for (auto [g, cnt] : *child)
            {
                (*mp)[g] += cnt;
            }
        }

        return mp;
    };

    // run DFS (tree is connected after filtering)
    dfs(1, 0);
    // cout<<s<<endl;
    vector<vector<int>> ans;
    for (auto x : e)
        if (removed[{x[0], x[1]}] == 1)
            ans.push_back({x[0] - 1, x[1] - 1});
    return ans;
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
        cin >> n >> m;
        vector<vector<int>> e;
        for (i = 0; i < m; i++)
        {
            int x, y;
            cin >> x >> y;
            e.push_back({x, y});
        }
        cout << criticalConnections(n, e) << endl;
    }
    return 0;
}