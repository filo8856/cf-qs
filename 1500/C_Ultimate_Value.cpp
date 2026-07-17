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
        vector<int> a(n), v(n);
        int cost = 0, sum = 0;
        int f = 1;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            v[i] = a[i];
            sum += (f * a[i]);
            f *= -1;
        }
        sort(v.begin(), v.end());
        int vsum = 0;
        for (i = 0; i < n; i++)
        {
            if (n % 2)
            {
                if (i < (n - 1) / 2)
                    vsum -= v[i];
                else
                    vsum += v[i];
            }
            else
            {
                if (i < n / 2)
                    vsum -= v[i];
                else
                    vsum += v[i];
            }
        }
        if (vsum == sum)
        {
            if (n % 2)
                cout << sum + n - 1 << endl;
            else
                cout << sum + n - ((a[0] != a[n - 1]) ? 2 : 1) << endl;
            continue;
        }
        vector<int> sufoe(n); // odd even
        vector<int> sufeo(n); // even odd
        int maoe, maeo;
        if (n % 2)
        {
            maoe = 2 * a[n - 2] + n - 1;
            maeo = -2 * a[n - 1] + n;
        }
        else
        {
            maoe = 2 * a[n - 1] + n;
            maeo = -2 * a[n - 2] + n - 1;
        }
        for (i = n - 1; i >= 0; i--)
        {
            if (i % 2) // even
            {
                maoe = max(maoe, 2 * a[i] + i + 1);
            }
            else
            {
                maeo = max(maeo, -2 * a[i] + i + 1);
            }
            sufoe[i] = maoe;
            sufeo[i] = maeo;
        }
        // odd even
        cost = -1e18;
        for (i = 0; i < n; i += 2)
        {
            cost = max(cost, sufoe[i] - i - 1 - 2 * a[i]);
        }
        // even odd
        for (i = 1; i < n; i += 2)
        {
            cost = max(cost, sufeo[i] - i - 1 + 2 * a[i]);
        }
        // cout << sufoe << endl;
        // cout << sufeo << endl;
        if (n % 2)
            cost = max(cost, n - 1);
        else
            cost = max(cost, n - 2);
        cout << cost + sum << endl;
    }
    return 0;
}
// 1 -2 1 -1 2
// 2 -1 1 -1 2