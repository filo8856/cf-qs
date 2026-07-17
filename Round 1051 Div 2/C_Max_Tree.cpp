#include <bits/stdc++.h>
using namespace std;
#define int long long

void show(vector<int> v, int x)
{
    for (int i = x; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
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
template <typename... Args>
ostream &operator<<(ostream &os, const tuple<Args...> &t);
// Pair
template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p)
{
    os << "<" << p.first << ", " << p.second << ">";
    return os;
}
// tuple
template <typename... Args>
ostream &operator<<(ostream &os, const tuple<Args...> &t)
{
    os << "<";
    apply([&os](const auto &...elems)
          {
        size_t n = 0;
        ((os << (n++ ? ", " : "") << elems), ...); }, t);
    os << ">";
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
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        int u, v, c, y;
        unordered_map<int, int> m1;
        vector<int> ans(n + 1);
        unordered_map<int, vector<int>> p;
        unordered_set<int> g;
        for (i = 0; i < n - 1; i++)
        {
            cin >> u >> v >> c >> y;
            if (c > y)
            {
                m1[u]++;
                p[v].push_back(u);
            }
            else
            {
                m1[v]++;
                p[u].push_back(v);
            }
        }
        //cout << p << endl;
        // cout << m1 << endl;
        for (i = 1; i <= n; i++)
        {
            if (m1[i] == 0)
                g.insert(i);
        }
        int l = 1;
        // cout << g << endl;
        bool b = true;
        while (g.size())
        {
            //cout << g << endl;
            unordered_set<int> temp;
            for (auto x = g.begin(); x != g.end(); x++)
            {
                //cout << m1 << endl;
                ans[*x] = l++;
                for (i = 0; i < p[*x].size(); i++)
                {
                    if (m1[p[*x][i]] == 1)
                        temp.insert(p[*x][i]);
                    m1[p[*x][i]]--;
                }
            }
            // cout<<"l"<<l<<endl;
            //cout << "t" << temp << endl;
            g = temp;
        }
        show(ans, 1);
    }
    return 0;
}