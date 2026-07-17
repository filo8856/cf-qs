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
int get()
{
    int x;
    cin >> x;
    return x;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<vector<int>> m(n + 1);
        int temp;
        for (int i = 0; i < n; i++)
        {
            cout << "? " << (i + 1) << " " << n << " ";
            for (int j = 0; j < n; j++)
            {
                cout << j + 1 << " ";
            }
            cout << endl;
            cout.flush();
            temp = get();
            if (temp == -1)
            {
                return 0;
            }
            m[temp].push_back(i + 1);
        }
        vector<int> res;
        int i = n - 1;
        for (i = n - 1; i >= 0; i--)
        {
            if (m[i].size() != 0)
            {
                break;
            }
        }
        int k;
        res.push_back(m[i][0]);
        k = m[i][0];
        int t = 1;
        for (int j = i; j >= 2; j--)
        {
            for (int it = 0; it < m[j - 1].size(); it++)
            {
                cout << "? " << k << " 2 " << k << " " << m[j - 1][it] << endl;
                cout.flush();
                temp = get();
                if (temp == 2)
                {
                    res.push_back(m[j - 1][it]);
                    k = m[j - 1][it];
                    break;
                }
                else if (temp == -1)
                {
                    return 0;
                }
            }
        }
        cout << "! ";
        for (int j = 0; j < res.size(); j++)
        {
            cout << res[j] << " ";
        }
        cout << endl;
        cout.flush();
    }
    return 0;
}