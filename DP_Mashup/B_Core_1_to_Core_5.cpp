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
    int T, i, j, n, k, m;
    T = 1;
    // cin >> T;
    while (T--)
    {
        cin >> n >> m;
        map<int, int *> mp;
        for (i = 1; i <= n; i++)
            mp[i] = nullptr;
        int *add[n];
        int vals[n];  
        for (int i = 0; i < n; i++)
        {
            vals[i] = -1;
            add[i] = &vals[i];
        }
        int *t = add[0];
        int l = 0;
        for (i = 0; i < m; i++)
        {
            int a, b;
            cin >> a >> b;
            if (mp[a] == nullptr && mp[b] == nullptr)
            {
                mp[a] = t, mp[b] = t;
                *t = l;
                t++, l++;
            }
            else if (mp[b] == nullptr)
                mp[b] = mp[a];
            else if (mp[a] == nullptr)
                mp[a] = mp[b];
            else if (mp[a] != mp[b])
                *mp[a] = *mp[b];
        }
        int c = 0;
        set<int> s;
        for (i = 1; i <=n; i++)
        {
            if (mp[i] == nullptr)
                c++;
            else
                s.insert(*mp[i]);
        }
        //cout<<mp<<endl;
        cout << c + s.size() - 1 << endl;
    }
    return 0;
}