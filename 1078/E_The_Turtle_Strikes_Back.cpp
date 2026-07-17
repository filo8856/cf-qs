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
int dp1(int i, int j, vector<vector<int>> &start, vector<vector<int>> &a, int n, int m)
{
    if (i < 0 || j < 0)
        return -1e18;
    if (start[i][j] != -1e18)
        return start[i][j];

    start[i][j] = max(dp1(i - 1, j, start, a, n, m), dp1(i, j - 1, start, a, n, m)) + a[i][j];
    return start[i][j];
}
int dp2(int i, int j, vector<vector<int>> &start, vector<vector<int>> &a, int n, int m)
{
    if (i >= n || j >= m)
        return -1e18;
    if (start[i][j] != -1e18)
        return start[i][j];

    start[i][j] = max(dp2(i + 1, j, start, a, n, m), dp2(i, j + 1, start, a, n, m)) + a[i][j];
    return start[i][j];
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
        cin >> n >> m;
        vector<vector<int>> a(n, vector<int>(m));
        vector<vector<int>> start(n, vector<int>(m, -1e18)), end(n, vector<int>(m, -1e18)), merge(n, vector<int>(m)), maxh(n, vector<int>(m)), maxv(n, vector<int>(m));
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
                cin >> a[i][j];
        }
        start[0][0] = a[0][0];
        dp1(n - 1, m - 1, start, a, n, m);
        end[n - 1][m - 1] = a[n - 1][m - 1];
        dp2(0, 0, end, a, n, m);
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
                merge[i][j] = start[i][j] + end[i][j] - a[i][j];
        }
        for (i = 0; i < n; i++)
        {
            maxh[i][0] = merge[i][0];
            for (j = 1; j < m; j++)
                maxh[i][j] = max(maxh[i][j - 1], merge[i][j]);
        }
        for (i = 0; i < m; i++)
        {
            maxv[0][i] = merge[0][i];
            for (j = 1; j < n; j++)
                maxv[j][i] = max(maxv[j - 1][i], merge[j][i]);
        }
        i = 0, j = 0;
        vector<pair<int, int>> path;
        path.push_back({0, 0});
        while (!(i == n - 1 && j == m - 1))
        {
            int r = -1e18, d = -1e18;
            if (j + 1 <= m - 1)
                r = end[i][j + 1];
            if (i + 1 <= n - 1)
                d = end[i + 1][j];
            if (r > d)
                path.push_back({i, ++j});
            else
                path.push_back({++i, j});
        }
        int ans=end[0][0];
        for(auto &p: path)
        {
            int i=p.first,j=p.second;
            int mx=end[0][0]-2*a[i][j];
            int side=-1e18;
            if(j+1<=m-1 && i-1>=0)
            side=maxv[i-1][j+1];
            if(j-1>=0 && i+1<=n-1)
            side=max(maxh[i+1][j-1],side);
            mx=max(side,mx);
            ans=min(mx,ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}