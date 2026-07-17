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

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    cin >> T;
    int a = 0;
    while (T--)
    {
        a++;
        string x;
        cin >> n;
        vector<int> p(n);
        for (i = 0; i < n; i++)
            cin >> p[i];
        cin >> x;
        if (a == 43)
        {
            for (i = 0; i < n; i++)
            {
                cout << p[i] << ",";
            }
            cout << x << endl;
        }
        vector<pair<int, int>> premin(n), posmax(n), premax(n), posmin(n);
        posmax[n - 1] = {p[n - 1], n - 1};
        premin[0] = {p[0], 0};
        posmin[n - 1] = {p[n - 1], n - 1};
        premax[0] = {p[0], 0};
        for (i = 1; i < n; i++)
        {
            if (p[i] < premin[i - 1].first)
                premin[i] = {p[i], i};
            else
                premin[i] = premin[i - 1];

            if (p[i] > premax[i - 1].first)
                premax[i] = {p[i], i};
            else
                premax[i] = premax[i - 1];
        }
        for (i = n - 2; i >= 0; i--)
        {
            if (p[i] > posmax[i + 1].first)
                posmax[i] = {p[i], i};
            else
                posmax[i] = posmax[i + 1];

            if (p[i] < posmin[i + 1].first)
                posmin[i] = {p[i], i};
            else
                posmin[i] = posmin[i + 1];
        }
        if (x[0] == '1' || x[n - 1] == '1')
        {
            cout << -1 << endl;
            continue;
        }
        set<pair<int, int>> ans;
        vector<int> co(n);
        vector<vector<pair<int, int>>> shu(n);
        bool b = false;
        for (i = 1; i < n - 1; i++)
        {
            if (x[i] == '1')
            {
                if (!((premin[i - 1].first < p[i] && posmax[i + 1].first > p[i]) || (premax[i - 1].first > p[i] && posmin[i + 1].first < p[i])))
                {
                    b = true;
                    // cout<<i<<endl;
                    break;
                }
                else
                {
                    if ((premin[i - 1].first < p[i] && posmax[i + 1].first > p[i]))
                    {
                        shu[i].push_back({premin[i - 1].second + 1, posmax[i + 1].second + 1});
                        co[i]++;
                    }
                    if ((premax[i - 1].first > p[i] && posmin[i + 1].first < p[i]))
                    {
                        co[i]++;
                        shu[i].push_back({premax[i - 1].second + 1, posmin[i + 1].second + 1});
                    }
                }
            }
        }
        if (b)
        {
            cout << -1 << endl;
            continue;
        }
        for (i = 1; i < n - 1; i++)
        {
            if (x[i] == '1')
            {
                if (co[i] == 1)
                {
                    ans.insert(shu[i][0]);
                }
            }
        }
        for (i = 1; i < n - 1; i++)
        {
            if (x[i] == '1')
            {
                if (co[i] == 2)
                {
                    auto zero=ans.find(shu[i][0]);
                    auto one=ans.find(shu[i][1]);
                    if(zero!=ans.end() && one!=ans.end())
                    continue;
                    else if (zero!=ans.end())
                    
                }
            }
        }
        cout << ans.size() << endl;
        for (auto x : ans)
        {
            cout << x.first << " " << x.second << endl;
        }
    }
    return 0;
}