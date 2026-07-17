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

bool is_valid(int n, vector<vector<int>> &mat)
{
    vector<bitset<8005>> row(n + 1);

    // Build bitsets + check diagonal
    for (int i = 1; i <= n; i++)
    {
        if (!mat[i][i])
            return false; // self reachability

        for (int j = 1; j <= n; j++)
        {
            if (mat[i][j])
                row[i][j] = 1;
        }
    }

    // Check antisymmetry + transitivity
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                continue;

            if (mat[i][j] && mat[j][i])
                return false; // cycle

            if (mat[i][j])
            {
                // check row[j] ⊆ row[i]
                if ((row[j] & ~row[i]).any())
                    return false; // transitivity violated
            }
        }
    }

    return true;
}
bool has_cycle(int n, vector<vector<int>> &mat)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (mat[i][j] && mat[j][i])
                return true;
        }
    }
    return false;
}
bool is_valid_tree(int n, vector<pair<int, int>> &edges)
{
    vector<vector<int>> adj(n + 1);

    // build undirected graph
    for (auto [u, v] : edges)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n + 1, 0);

    // DFS
    function<void(int)> dfs = [&](int u)
    {
        vis[u] = 1;
        for (auto v : adj[u])
        {
            if (!vis[v])
                dfs(v);
        }
    };

    dfs(1); // start from any node (1 is fine)

    // check if all nodes visited
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
            return false;
    }

    return true;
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
        cin >> n;
        bool f = true;
        vector<vector<int>> go(n + 1);
        vector<vector<int>> mat(n + 1, vector<int>(n + 1));
        for (i = 1; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {
                char x;
                cin >> x;
                mat[i][j] = x - '0';
                if (x == '1' && i != j)
                {
                    go[i].push_back(j);
                }
            }
        }
        if (!is_valid(n, mat) || has_cycle(n, mat))
        {
            cout << "No" << endl;
            continue;
        }
        vector<pair<int, int>> ans;
        vector<int> cnt(n + 1);
        for (i = 1; i <= n; i++)
        {
            set<pair<int, int>> s;
            for (auto x : go[i])
                s.insert({go[x].size(),x});
            while(s.size())
            {
                int u=(*prev(s.end())).second;
                ans.push_back({i,u});
                cnt[i]++;
                cnt[u]++;
                for(auto it=s.begin();it!=s.end();)
                {
                    int x=(*it).second;
                    if(mat[u][x])
                    it=s.erase(it);
                    else
                    it++;
                }
            }    
        }
        int pls = 0;
        for (i = 1; i <= n; i++)
            pls += (cnt[i] > 0);
        if (pls != n || ans.size() != n - 1 || !is_valid_tree(n, ans))
        {
            cout << "No" << endl;
            continue;
        }
        cout << "Yes" << endl;
        for (auto [u, v] : ans)
        {
            cout << u << " " << v << endl;
        }
    }
    return 0;
}