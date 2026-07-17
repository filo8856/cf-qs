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
    const int NEUTRAL = LLONG_MIN; // change

    SegTree(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        // return min(a, b);
        return max(a, b); // change function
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
        vector<int> freq(n + 2);
        vector<pair<int, int>> a(n), b(m);
        vector<pair<int, int>> en(n + 2);
        for (i = 0; i < n; i++)
        {
            cin >> a[i].first >> (a[i].second);
            a[i].second++;
            freq[a[i].second]++;
        }
        sort(a.begin(), a.end(),
             [](const pair<int, int> &x, const pair<int, int> &y)
             {
                 return x.second < y.second;
             });
        for (i = 0; i < m; i++)
        {
            cin >> b[i].first >> (b[i].second);
            b[i].second++;
        }
        int sum = freq[n + 1];
        for (i = n; i >= 1; i--)
        {
            sum += freq[i];
            if (sum >= i)
                break;
        }
        bool c = false;
        int k = i;
        int tempk = k + 1;
        int co = 0;
        int tempsum = 0;
        for (i = 0; i < n; i++)
        {
            if (a[i].second >= (k + 1))
            {
                co++;
                tempsum += a[i].first;
            }
        }
        if (co == k)
            c = true;
        multiset<int> mul;
        sum = 0;
        // cout << a << endl;
        // cout<<b<<endl;
        // cout << k << " k" << endl;
        for (i = n - 1; i >= 0; i--)
        {
            mul.insert(a[i].first);
            sum += a[i].first;
            if (mul.size() == k)
                break;
        }
        i--;
        for (; i >= 0; i--)
        {
            if (a[i].second < k)
            {
                en[k] = {(*mul.begin()), sum};
                k = a[i].second;
                while (true)
                {
                    sum -= (*mul.begin());
                    mul.erase(mul.begin());
                    if (mul.size() != k)
                    {
                        en[mul.size()] = {*mul.begin(), sum};
                    }
                    else
                        break;
                }
                if ((*mul.begin()) < a[i].first)
                {
                    sum -= (*mul.begin());
                    mul.erase(mul.begin());
                    sum += a[i].first;
                    mul.insert(a[i].first);
                }
            }
            else if (a[i].second == k)
            {
                if ((*mul.begin()) < a[i].first)
                {
                    sum -= (*mul.begin());
                    mul.erase(mul.begin());
                    sum += a[i].first;
                    mul.insert(a[i].first);
                }
            }
            else
            {
                mul.insert(a[i].first);
                sum += a[i].first;
            }
        }
        int ma = 0;
        en[k] = {*mul.begin(), sum};
        for (i = 1; i <= n; i++)
        {
            ma = max(ma, en[i].second);
        }
        //cout << en << endl;
        // cout << c << endl;
        // cout<<ma<<endl;
        vector<int> newen(n + 2);
        for (i = 1; i <= n; i++)
        {
            newen[i] = en[i].second - en[i].first;
        }
        SegTree st(n + 2);
        st.build(newen);
        // cout<<b<<endl;
        for (i = 0; i < m; i++)
        {
            int x = b[i].first, y = b[i].second;
            int l = 1, r = y;
            int ind = -1;
            while (l <= r)
            {
                int mid = (l + r) / 2;
                if (en[mid].first > x)
                {
                    l = mid + 1;
                }
                else
                {
                    ind = mid;
                    r = mid - 1;
                }
            }
            if (ind == -1)
            {
                if (c)
                {
                    if (y >= tempk)
                        cout << max(tempsum + x, ma) << " ";
                    else
                        cout << ma << " ";
                        continue;
                }
                else
                    cout << ma << " ";
                continue;
            }
            int ans = ma;
            if (c)
            {
                if (y >= tempk)
                {
                    ans = max(ma, tempsum + x);
                }
            }
            // cout<<"q "<<ind<<" "<<" "<<y<<" "<<(st.query(ind,y))<<endl;
            cout << max(ans, st.query(ind, y) + x) << " ";
        }
        cout << endl;
    }
    return 0;
}