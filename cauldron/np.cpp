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
int dfs(int node, vector<int> &size, vector<vector<int>> &edges, vector<int> &visited, vector<int> &parent)
{
    cout << node << endl;
    int s = 0;
    for (auto x : edges[node])
    {
        visited[node] = 1;
        if (visited[x] == 0)
        {
            parent[x] = node;
            s += dfs(x, size, edges, visited, parent);
        }
    }
    return size[node] = s + 1;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        int n, k;
        cin >> n >> k;
        vector<vector<int>> edges(n);
        int a, b;
        for (int i = 0; i < n - 1; i++)
        {
            cin >> a >> b;
            a--;
            b--;
            edges[a].push_back(b);
            edges[b].push_back(a);
        }
        int root = 0;
        vector<int> parent(n);
        parent[0] = 0;
        cout << edges << endl;
        vector<int> visited(n);
        vector<int> size(n);
        dfs(root, size, edges, visited, parent);
       // cout<<size<<endl;

        cout << "enter no of queries;"<<endl;
        int t;
        cin >> t;
        while (t--)
        {
            cout << "enter query:"<<endl;
            cin >> a >> b;
            a--;
            b--;
            int tog = 0;
            if (parent[a] == b)
            {
                tog = 1;
            }
            if (tog == 0)
            {
                cout << size[b] << endl;
            }
            else
            {
                cout << n - size[a] << endl;
            }
        }
    }
    return 0;
}

/*
            1
          2   3
        4  5   6






        */