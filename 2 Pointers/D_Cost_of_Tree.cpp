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
void getdepth(vector<vector<int>> &ch, int node, int parent, vector<int> &dep)
{
    for (auto x : ch[node])
    {
        if (x != parent)
        {
            dep[x] = dep[node] + 1;
            getdepth(ch, x, node, dep);
        }
    }
}
void geth(vector<vector<int>> &ch, int node, int parent, vector<int> &h)
{
    for (auto x : ch[node])
    {
        if (x != parent)
        {
            geth(ch, x, node, h);
            h[node] = max(h[node], h[x] + 1);
        }
    }
}
void fillsum(vector<vector<int>> &ch, int node, int parent, vector<int> &sum, vector<int> &a)
{
    for (auto x : ch[node])
    {
        if (x != parent)
        {
            fillsum(ch, x, node, sum, a);
            sum[node] += (sum[x] + a[x]);
        }
    }
}
void fillcost(vector<vector<int>> &ch, int node, int parent, vector<int> &cost, vector<int> &dep, vector<int> &a)
{
    for (auto x : ch[node])
    {
        if (x != parent)
        {
            fillcost(ch, x, node, cost, dep, a);
            cost[node] += (dep[x] * a[x] + cost[x]);
        }
    }
}
void getans(vector<vector<int>> &child, int node, int parent, vector<int> &cost, vector<int> &dep, vector<int> &h, vector<int> &sum, vector<int> &ans, vector<int> &a)
{
    // node=1
    for (auto x : child[node])
    {
        if (x != parent)
        { // x=2
            getans(child, x, node, cost, dep, h, sum, ans, a);

            if (child[x].size() == 1)
                continue;
            if (child[x].size() == 2)
            {
                for (auto y : child[x])
                {
                    if (y != node)
                        ans[x] = ans[y] + a[y] + sum[y];
                }
                continue;
            }
            int mxh = -1, mxc = -1, maxh = -1, maxc = -1;
            for (auto z : child[x])
            {
                if (z != node)
                { // z=4
                    int c = (cost[z] - dep[x] * sum[z] + a[z]);
                    if (c > mxc)
                    {
                        mxc = c;
                        maxc = z;
                    }
                    if (h[z] > mxh)
                    {
                        mxh = h[z];
                        maxh = z;
                    }
                }
            }
            int noth = maxh;
            if (maxh != maxc)
            {
                int here = cost[x] - dep[x] * sum[x] + h[maxh] * (sum[maxc] + a[maxc]);
                ans[x] = here;
            }
            else
            {
                int mxh = -1, mxc = -1, maxh = -1, maxc = -1;
                for (auto z : child[x])
                {
                    if (z != node && z != noth)
                    {
                        int c = (cost[z] - dep[x] * sum[z] + a[z]);
                        if (c > mxc)
                        {
                            mxc = c;
                            maxc = z;
                        }
                        if (h[z] > mxh)
                        {
                            mxh = h[z];
                            maxh = z;
                        }
                    }
                }
                // if (x == 8)
                //     cout << maxh << " " << maxc << " " << noth << endl;
                ans[x] = max((cost[x] - dep[x] * sum[x] + h[maxh] * (sum[noth] + a[noth])), (cost[x] - dep[x] * sum[x] + h[noth] * (sum[maxc] + a[maxc])));
            }
            // FIXED:
            for (auto y : child[x])
            {
                if (y != node)
                {
                    int other_sum =cost[x]-dep[x]*sum[x] -(a[y]+cost[y]-dep[y]*sum[y]+sum[y]); // sum of siblings of y under x
                    ans[x] = max(ans[x], ans[y] + sum[y] + a[y] + other_sum);
                }
            }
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
    cin >> T;
    int f = 0;
    while (T--)
    {
        cin >> n;
        // f += n;
        vector<int> a(n + 1), dep(n + 1), cost(n + 1), sum(n + 1), h(n + 1), ans(n + 1);
        vector<vector<int>> child(n + 1);
        for (i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        vector<pair<int, int>> pls(n - 1);
        for (i = 0; i < n - 1; i++)
        {
            int x, y;
            cin >> x >> y;
            child[x].push_back(y);
            child[y].push_back(x);
            pls[i] = {x, y};
        }
        // if (n==26)
        // {
        //     cout<<pls[23].first<<","<<pls[23].second<<","<<pls[24].first<<","<<pls[24].second<<","<<endl;
        // }
        if (child[1].size() == 0)
        {
            cout << 0 << endl;
            continue;
        }
        getdepth(child, 1, 0, dep);
        fillsum(child, 1, 0, sum, a);
        fillcost(child, 1, 0, cost, dep, a);
        geth(child, 1, 0, h);
        for (i = 1; i <= n; i++)
            h[i] += 1;
        i = 1;
        // cout<<child<<endl;
        // cout << "dep " << dep << endl;
        // cout << "sum " << sum << endl;
        // cout << "cost " << cost << endl;
        // cout << "h " << h << endl;
        getans(child, 1, 0, cost, dep, h, sum, ans, a);
        if (child[1].size() == 1)
        {
            for (auto x : child[1])
                ans[1] = max(ans[1], ans[x] + a[x] + sum[x]);
        }
        else
        {
            int mxh = -1, mxc = -1, maxh = -1, maxc = -1;
            for (auto x : child[i])
            {
                if (x != 0)
                {
                    int c = (cost[x] - dep[i] * sum[x] + a[x]);
                    if (c > mxc)
                    {
                        mxc = c;
                        maxc = x;
                    }
                    if (h[x] > mxh)
                    {
                        mxh = h[x];
                        maxh = x;
                    }
                }
            }
            int noth = maxh;
            if (maxh != maxc)
            {
                int here = cost[i] - dep[i] * sum[i] + h[maxh] * (sum[maxc] + a[maxc]);
                ans[i] = here;
            }
            else
            {
                int mxh = -1, mxc = -1, maxh = -1, maxc = -1;
                for (auto x : child[i])
                {
                    if (x != 0 && x != noth)
                    {
                        int c = (cost[x] - dep[i] * sum[x] + a[x]);
                        if (c > mxc)
                        {
                            mxc = c;
                            maxc = x;
                        }
                        if (h[x] > mxh)
                        {
                            mxh = h[x];
                            maxh = x;
                        }
                    }
                }
                // cout<<maxh<<" "<<maxc<<endl;
                ans[i] = max((cost[i] - dep[i] * sum[i] + h[maxh] * (sum[noth] + a[noth])), (cost[i] - dep[i] * sum[i] + h[noth] * (sum[maxc] + a[maxc])));
            }
            for (auto y : child[i])
            {
                if (y != 0)
                {
                    int other_sum =cost[i]-dep[i]*sum[i] -(a[y]+cost[y]-dep[y]*sum[y]+sum[y]); // sum of siblings of y under x
                    ans[i] = max(ans[i], ans[y] + sum[y] + a[y] + other_sum);
                }
            }
        }
        for (i = 1; i <= n; i++)
            cout << ans[i] << " ";
        cout << endl;
    }
    return 0;
}