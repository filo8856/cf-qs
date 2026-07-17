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
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<int> a(2 * n);
        vector<int> temp;
        temp.push_back(1);
        for (i = 1; i < 2 * n; i++)
        {
            temp.push_back(i + 1);
            cout << "? " << temp.size() << " ";
            for (j = 0; j < temp.size(); j++)
            {
                cout << temp[j] << " ";
            }
            cout << endl;
            cout.flush();
            int x;
            cin >> x;
            if (x != 0)
            {
                a[i] = x;
                temp.pop_back();
            }
        }
        temp.clear();
        for (i = 2 * n - 1; i >= 0; i--)
        {
            if(a[i]!=0)
            {
                temp.push_back(i + 1);
                continue;
            }
            temp.push_back(i + 1);
            cout << "? " << temp.size() << " ";
            for (j = 0; j < temp.size(); j++)
            {
                cout << temp[j] << " ";
            }
            cout << endl;
            cout.flush();
            int x;
            cin >> x;
            if (x != 0)
            {
                a[i] = x;
                temp.pop_back();
            }
        }
        cout<<"! ";
        for(i=0;i<2*n;i++)
        {
            cout<<a[i]<<" ";
        }
        cout<<endl;
        cout.flush();
    }
    return 0;
}