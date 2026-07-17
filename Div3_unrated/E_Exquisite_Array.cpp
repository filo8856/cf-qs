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
int calc(int n)
{
    return (n * (n + 1)) / 2;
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
        vector<int> a(n);
        vector<int> ans(n - 1);
        DSU my(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        vector<vector<int>> mp(n);
        for (i = 0; i < n - 1; i++)
            mp[abs(a[i] - a[i + 1])].push_back(i);
        for (i = 1; i < n; i++)
        {
            for (j = 0; j + 1 < mp[i].size(); j++)
            {
                if ((mp[i][j] + 1) == (mp[i][j + 1]))
                    my.union_sets(mp[i][j], mp[i][j] + 1);
            }
        }
        vector<bool> done(n, false);
        for (i = n - 1; i >= 1; i--)
        {
            int sub = 0;
            set<int> subwala;
            for (j = 0; j < mp[i].size(); j++)
            {
                if (mp[i][j] == 0)
                {
                    if (done[1])
                        subwala.insert(my.find(1));
                }
                else if (mp[i][j] == n - 1)
                {
                    if (done[n - 2])
                        subwala.insert(my.find(n - 2));
                }
                else
                {
                    if (done[mp[i][j] - 1])
                        subwala.insert(my.find(mp[i][j] - 1));
                    if (done[mp[i][j] + 1])
                        subwala.insert(my.find(mp[i][j] + 1));
                }
            }
            for (auto x : subwala)
                sub += calc(my.size[x]);
            for (j = 0; j < mp[i].size(); j++)
            {
                if (mp[i][j] == 0)
                {
                    if (done[1])
                        my.union_sets(1ll, 0ll);
                }
                else if (mp[i][j] == n - 1)
                {
                    if (done[n - 2])
                        my.union_sets(n - 2, n - 1);
                }
                else
                {
                    if (done[mp[i][j] - 1])
                        my.union_sets(mp[i][j] - 1, mp[i][j]);
                    if (done[mp[i][j] + 1])
                        my.union_sets(mp[i][j] + 1, mp[i][j]);
                }
            }
            set<int> temp;
            for (j = 0; j < mp[i].size(); j++)
            {
                temp.insert(my.find(mp[i][j]));
                done[mp[i][j]] = true;
            }
            for (auto x : temp)
                ans[i - 1] += (calc(my.size[x]));
            if (i != n - 1)
                ans[i - 1] += ans[i];
            ans[i - 1] -= sub;
        }
        for (i = 0; i < ans.size(); i++)
            cout << ans[i] << " ";
        cout << endl;
    }
    return 0;
}