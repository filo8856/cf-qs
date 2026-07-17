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
int MOD = 998244353;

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
    const int NEUTRAL = 0; // change

    SegTree(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        return (a + b); // change function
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
int func(SegTree &tr, ordered_set<int> &os, int i, int mid, map<int, int> &mp,int n)
{
    int left = 0, right = 0;
    if (mid >= 2)
    {
        left = tr.query(0ll, mp[*(os.find_by_order(mid - 2))]);
        int x = (mid - 1) * (*(os.find_by_order(mid - 1)));
        left = x - left;
    }
    if (mid <= (i - 3))
    {
        right = tr.query(mp[*(os.find_by_order(mid + 2))], n - 1);
        int x = (i - mid - 2) * (*(os.find_by_order(mid + 1)));
        right = right - x;
    }
    return max(left, right);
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
        vector<int> a(n), b(n);
        map<int, int> mp;
        ordered_set<int> os;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            os.insert(a[i]);
        }
        b = a;
        sort(b.begin(), b.end());
        SegTree tr(n);
        tr.build(b);
        for (i = 0; i < n; i++)
            mp[b[i]] = i;
        vector<pair<int, int>> ans;
        i = n;
        int l = 0, r = i - 1;
        int sum = 1e18;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if (mid == 0)
            {
                sum = min(sum, func(tr, os, i, mid, mp,n));
                l = mid + 1;
            }
            else if (mid == i - 1)
            {
                sum = min(sum, func(tr, os, i, mid, mp,n));
                r = mid - 1;
            }
            else
            {
                int g = func(tr, os, i, mid - 1, mp,n);
                int h = func(tr, os, i, mid, mp,n);
                int j = func(tr, os, i, mid + 1, mp,n);
                if (g < h && h < j)
                {
                    sum = min(sum, g);
                    r = mid - 1;
                }
                else if (g > h && h > j)
                {
                    sum = min(sum, j);
                    l = mid + 1;
                }
                else if (g >= h && h <= j)
                {
                    sum = min(sum, h);
                    break;
                }
            }
        }
        ans.push_back({sum, i - 2});
        for (i = n - 1; i >= 3; i--)
        {
            os.erase(os.find(a[i]));
            tr.update(mp[a[i]], 0ll);
            int l = 0, r = i - 1;
            int sum = 1e18;
            while (l <= r)
            {
                int mid = (l + r) / 2;
                if (mid == 0)
                {
                    sum = min(sum, func(tr, os, i, mid, mp,n));
                    l = mid + 1;
                }
                else if (mid == i - 1)
                {
                    sum = min(sum, func(tr, os, i, mid, mp,n));
                    r = mid - 1;
                }
                else
                {
                    int g = func(tr, os, i, mid - 1, mp,n);
                    int h = func(tr, os, i, mid, mp,n);
                    int j = func(tr, os, i, mid + 1, mp,n);

                    if (g < h && h < j)
                    {
                        sum = min(sum, g);
                        r = mid - 1;
                    }
                    else if (g > h && h > j)
                    {
                        sum = min(sum, j);
                        l = mid + 1;
                    }
                    else if (g >= h && h <= j)
                    {
                        sum = min(sum, h);
                        break;
                    }
                }
            }
            ans.push_back({sum, i - 2});
        }
        reverse(ans.begin(), ans.end());
        for (auto x : ans)
        {
            cout << (((x.first%MOD) * (modInverse(x.second)))%MOD) << endl;
        }
    }
    return 0;
}