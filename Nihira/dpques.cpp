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
vector<vector<int>> a;
vector<vector<int>> memo;
int MINIM = -1e18;
int dp(int x, int b)
{
    // cout<<memo<<endl;
    // cout << x << " " << b << endl;
    if (memo[x][b] != MINIM)
        return memo[x][b];
    if (x == 0)
        memo[x][b] = min(dp(x, b - 1) + a[x][b],a[x][b]);
    else if (b == 0)
        memo[x][b] = min(dp(x - 1, b) + a[x][b],a[x][b]);
    else
        memo[x][b] = min(min(dp(x - 1, b), dp(x, b - 1)) + a[x][b],a[x][b]);
    return memo[x][b];
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> n >> m;
    a.resize(m, vector<int>(n));
    memo.resize(m, vector<int>(n, MINIM));
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
            cin >> a[i][j];
    }
    memo[0][0] = a[0][0];
    int ans=dp(m - 1, n - 1);
    cout <<((ans>(0ll))?(ans):((-ans)+1))<< endl;
    //cout<<memo<<endl;
    return 0;
}