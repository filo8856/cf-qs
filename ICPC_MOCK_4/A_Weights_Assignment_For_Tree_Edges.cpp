#include <bits/stdc++.h>
using namespace std;
#define int long long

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

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k;
    T = 1;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<int> t;
        vector<int> p;
        map<int, bool> m;
        int root = 0;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            t.push_back(x);
            if ((i + 1) == x)
                root = x;

            m[i + 1] = false;
        }
        // cout << "root= " << root << endl;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            p.push_back(x);
        }
        for (i = 0; i < n; i++)
        {
            int x = p[i];
            if (x == root)
            {
                m[x] = true;
            }
            else
            {
                if (m[t[x - 1]] == false)
                    break;
                else
                    m[x] = true;
            }
        }
        if (i != n)
        {
            cout << -1 << endl;
            continue;
        }
        vector<int> w(n + 1);
        vector<int> d(n + 1);
        d[root] = 0;
        int l = 0;
        for (i = 0; i < n; i++)
        {
            d[p[i]] = i;
            w[p[i]] = i - d[t[p[i] - 1]];
        }
        for (i = 1; i <= n; i++)
        {
            cout << w[i] << " ";
        }
        cout << endl;
    }
    return 0;
}