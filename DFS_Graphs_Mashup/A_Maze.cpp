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
set<pair<int, int>> f;
int k, m, n;
set<pair<int, int>> s;
vector<vector<char>> a;
map<pair<int, int>, bool> mp;
int find(pair<int, int> x)
{
    int i = x.first;
    int j = x.second;
    f.insert(x);
    if (f.size() == (s.size() - k))
        return 1;
    mp[x] = true;
    if (i > 0)
    {
        if (a[i - 1][j] == '.' && !mp[{i - 1, j}])
        {
            int c = find({i - 1, j});
            if (c)
                return 1;
        }
    }
    if (i < n - 1)
    {
        if (a[i + 1][j] == '.' && !mp[{i + 1, j}])
        {
            int c = find({i + 1, j});
            if (c)
                return 1;
        }
    }
    if (j > 0)
    {
        if (a[i][j - 1] == '.' && !mp[{i, j - 1}])
        {
            int c = find({i, j - 1});
            if (c)
                return 1;
        }
    }
    if (j < m - 1)
    {
        if (a[i][j + 1] == '.' && !mp[{i, j + 1}])
        {
            int c = find({i, j + 1});
            if (c)
                return 1;
        }
    }
    return 0;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j;
    T = 1;
    // cin >> T;
    while (T--)
    {
        cin >> n >> m >> k;
        a.resize(n, vector<char>(m));
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                cin >> a[i][j];
                mp[{i, j}] = false;
                if (a[i][j] == '.')
                    s.insert({i, j});
            }
        }
        find(*s.begin());
        char out[n][m];
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                if (a[i][j] == '.')
                    out[i][j] = 'X';
                else
                    out[i][j] = a[i][j];
            }
        }
        for (auto c : f)
        {
            out[c.first][c.second] = '.';
        }
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                cout << out[i][j];
            }
            cout << endl;
        }
    }
    return 0;
}