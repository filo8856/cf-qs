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
struct Cmp
{
    bool operator()(const set<int> *a,
                    const set<int> *b) const
    {
        if (a->size() != b->size())
            return a->size() < b->size();
        return a < b;
    }
};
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
        cin >> n;
        set<int> a;
        vector<int> h(n);
        vector<set<int>> t(60);
        set<set<int> *, Cmp> point;
        map<int, int> b;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            h[i] = x;
            a.insert(x);
        }
        int sum = 0;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            sum += x;
            b[h[i]] += x;
        }
        for (auto it = a.begin(); it != a.end(); it++)
        {
            int x = *it;
            for (i = 0; i < 60; i++)
            {
                if (x & (1ll << i))
                    t[i].insert(x);
            }
        }
        for (i = 0; i < 60; i++)
        {
            if (t[i].size())
                point.insert(&t[i]);
        }
        // cout << a << endl;
        // cout << b << endl;
         cout << t << endl;
        //  cout<<point<<endl;
        vector<int> nans;
        if (point.size() != 0)
        {
            while ((*(*point.begin())).size() == 1)
            {

                int tar = *((*(*point.begin())).begin());
                nans.push_back(tar);
                //cout << "tar= " << tar << endl;
                for (i = 0; i < 60; i++)
                {
                    if (t[i].size())
                    {
                        if (t[i].find(tar) != t[i].end())
                        {
                            auto it = point.find(&t[i]);
                            point.erase(it);
                            //cout << "h" << endl;
                            t[i].erase(tar);
                            if (t[i].size())
                                point.insert(&t[i]);
                        }
                    }
                }
                cout << t << endl;
                if (!point.size())
                    break;
            }
        }
        //cout<<nans<<endl;
        for (i = 0; i < nans.size(); i++)
        {
            sum -= b[nans[i]];
        }
        cout << sum << endl;
    }
    return 0;
}