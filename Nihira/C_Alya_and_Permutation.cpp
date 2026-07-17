#include <bits/stdc++.h>
using namespace std;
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

bool isPowerOf2(long long n)
{
    return n > 0 && __builtin_popcountll(n) == 1;
}

string printBits(int n)
{
    if (n == 0)
    {
        cout << 0;
        return "0";
    }
    string bits = "";
    while (n > 0)
    {
        bits = char('0' + (n & 1)) + bits;
        n >>= 1;
    }
    return bits;
}
int hi(int n)
{
    int k = 63 - __builtin_clzll(n);
    return (1LL << k) - 1;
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
        // cin>>n;
        // for(i=5;i<=n;i+=2)
        // {
        //     cout<<(((1ll<<(64 - __builtin_clzll(i)))-1)^i)<<"-"<<printBits((((1ll<<(64 - __builtin_clzll(i)))-1)^i))<<" "<<i<<"-"<<printBits(i)<<endl;
        // }
        cin >> n;
        if (n % 2 == 1)
        {
            cout << n << endl;
            for (i = 1; i <= n - 2; i++)
            {
                if (i != 1 && i != 3)
                    cout << i << " ";
            }
            cout << "1 3 " << n - 1 << " " << n << endl;
        }
        else
        {
            if ((n & (n - 1)) == 0)
            {
                cout << 2 * n - 1 << endl;
                for (i = 1; i <= n - 3; i++)
                {
                    if (i != 1 && i != 3)
                        cout << i << " ";
                }
                cout << "1 3 " << n - 2 << " " << n - 1 << " " << n << endl;
            }
            else
            {
                int high = hi(n);
                cout << 2 * high + 1 << endl;
                if (n == 6)
                {
                    for (i = 1; i <= n; i++)
                    {
                        if (i != 1 && i != 3 && i != 6)
                            cout << i << " ";
                    }
                    cout << "1 3 6" << endl;
                    continue;
                }
                for (i = 1; i <= n - 1; i++)
                {
                    if (i != 1 && i != 3 && i != high && i != (high - 1))
                        cout << i << " ";
                }
                cout << "1 3 " << high - 1 << " " << high << " " << n << endl;
            }
        }
    }
    return 0;
}