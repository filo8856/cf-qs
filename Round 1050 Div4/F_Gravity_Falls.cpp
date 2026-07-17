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
bool great(vector<int> a, vector<int> b, int x)
{
    for (int i = x; i < (min(a.size(), b.size())); i++)
    {
        if (a[i] > b[i])
            return true;
        else if (b[i] > a[i])
            return false;
    }
    if (a.size() < b.size())
        return false;
    else
        return true;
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
        vector<vector<int>> a(n);
        int max_size = 0;
        for (i = 0; i < n; i++)
        {
            cin >> k;
            max_size = max(max_size, k);
            for (j = 0; j < k; j++)
            {
                int x;
                cin >> x;
                a[i].push_back(x);
            }
        }
        //cout << a << endl;
        // cout<<max_size<<endl;
        for (i = 0; i < max_size;)
        {
            // cout<<i<<"i"<<endl;
            int ind;
            vector<int> mi;
            for (j = 0; j < a.size(); j++)
            {
                if (a[j].size() > i)
                {
                    mi = a[j];
                    ind = j;
                    // cout<<j<<endl;
                    j++;
                    break;
                }
            }
            // cout<<mi<<endl;
            for (; j < a.size(); j++)
            {
                if (a[j].size() > i)
                {
                    if (great(mi,a[j],i))
                    {
                        mi = a[j];
                        ind = j;
                    }
                }
                // cout<<j<<" "<<mi<<endl;
            }
            a.erase(a.begin() + ind);
            // cout<<a<<endl;
            for (j = i; j < mi.size(); j++)
                cout << mi[j] << " ";
            i = mi.size();
            // cout<<"i"<<i<<endl;
        }
        cout << endl;
    }
    return 0;
}