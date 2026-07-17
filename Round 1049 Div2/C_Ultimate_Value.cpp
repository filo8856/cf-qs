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
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<int> a(n);
        unordered_map<int, vector<int>> mp;
        int sum = 0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if (i % 2 == 0)
                sum += a[i];
            else
                sum -= a[i];    
            mp[a[i]].push_back(i);
        }
        if (n == 2)
        {
            if (a[1] >= a[0])
                cout << 1 + a[1]-a[0] << endl;
            else
                cout << sum << endl;
            continue;
        }

        vector<int> temp = a;
        sort(temp.begin(), temp.end());
        int maxsum = 0;
        for (i = 0; i < (n) / 2; i++)
        {
            maxsum -= temp[i];
        }
        for (; i < n; i++)
            maxsum += temp[i];
        if (maxsum == sum)
        {
            if (n % 2 == 1)
            {
                cout << sum + n - 1 << endl;
            }
            else
            {
                cout << sum + ((a[0]==a[n-1])?(n-1):(n - 2)) << endl;
            }
            continue;
        }
        int odd = 2 * a[0] + 1, even = 2 * a[1] - 2;
        int x = even+4 - odd;
        for (i = 2; i < n; i++)
        {
            if (i % 2 == 0)
            {
                odd = min(2 * a[i] + i + 1, odd);
                x = max(x, even - 2 * a[i] + i + 1);
            }
            else
            {
                even = max(even, 2 * a[i] - 1 - i);
                x = max(x, 2 * a[i] + 1 + i - odd);
            }
        }
        if (n % 2 == 1)
            x=max(x,n-1);
            else
            x=max(x,n-2);
        cout << sum+x<< endl;
    }
    return 0;
}