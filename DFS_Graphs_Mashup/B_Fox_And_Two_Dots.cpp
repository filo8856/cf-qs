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
void dfs(int i, int j, vector<vector<int>> &visit, vector<vector<char>> &st, int n, int m, int pi, int pj)
{
    //cout << i << " " << j << endl;
    char c = st[i][j];
    visit[i][j] = 1;
    if (i < m - 1) // r
    {
        if (st[i + 1][j] == c && pi != i + 1)
        {
            if (visit[i + 1][j])
            {
                cout << "Yes" << endl;
                exit(0);
            }
            else
                dfs(i + 1, j, visit, st, n, m, i, j);
        }
    }
    if (i > 0) // l
    {
        if (st[i - 1][j] == c && pi != i - 1)
        {
            if (visit[i - 1][j])
            {
                cout << "Yes" << endl;
                exit(0);
            }
            else
                dfs(i - 1, j, visit, st, n, m, i, j);
        }
    }
    if (j < n - 1) // d
    {
        if (st[i][j + 1] == c && pj != j + 1)
        {
            if (visit[i][j + 1])
            {
                cout << "Yes" << endl;
                exit(0);
            }
            else
                dfs(i, j + 1, visit, st, n, m, i, j);
        }
    }
    if (j > 0) // u
    {
        if (st[i][j - 1] == c && pj != j - 1)
        {
            if (visit[i][j - 1])
            {
                cout << "Yes" << endl;
                exit(0);
            }
            else
                dfs(i, j - 1, visit, st, n, m, i, j);
        }
    }
}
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
        cin >> m >> n;
        DSU a(n * m);
        vector<vector<char>> st(m, vector<char>(n, '.'));
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n; j++)
            {
                char x;
                cin >> x;
                st[i][j] = x;
            }
        }
        // cout << st << endl;
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (i + 1 < m)
                {
                    if (st[i][j] == st[i + 1][j])
                        a.union_sets(i * n + j, ((i + 1) * n + j));
                }
                if (j + 1 < n)
                {
                    if (st[i][j] == st[i][j + 1])
                        a.union_sets(i * n + j, (i * n + j + 1));
                }
            }
        }
        set<int> h;
        for (i = 0; i < n * m; i++)
        {
            h.insert(a.find(i));
        }
        // cout << h << endl;
        vector<vector<int>> visit(m, vector<int>(n, 0));
        for (auto x : h)
        {
            int i = x / n, j = x % n;
            dfs(i, j, visit, st, n, m, i, j);
        }
        cout << "No" << endl;
    }
    return 0;
}