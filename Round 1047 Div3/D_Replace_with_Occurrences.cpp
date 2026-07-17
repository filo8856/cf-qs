#include <bits/stdc++.h>
using namespace std;
#define int long long

//forward declarations
template <typename T>ostream &operator<<(ostream &, const vector<T> &);template <typename K, typename V>ostream &operator<<(ostream &, const map<K, V> &);
template <typename K, typename V>ostream &operator<<(ostream &, const unordered_map<K, V> &);
template <typename A, typename B>ostream &operator<<(ostream &, const pair<A, B> &);
template <typename T>ostream &operator<<(ostream &, const set<T> &);
template <typename T>ostream &operator<<(ostream &, const unordered_set<T> &);
// Pair
template <typename A, typename B>ostream &operator<<(ostream &os, const pair<A, B> &p){os << "<" << p.first << ", " << p.second << ">";return os;}
// Vector
template <typename T>ostream &operator<<(ostream &os, const vector<T> &v){os << "[";for (size_t i = 0; i < v.size(); i++){if (i)os << ", ";os << v[i];}os << "]";return os;}
// Map
template <typename K, typename V>ostream &operator<<(ostream &os, const map<K, V> &mp){os << "{";bool first = true;for (auto &[key, value] : mp){if (!first)os << ", ";first = false;os << key << ": " << value;}os << "}";return os;}
// Unordered_map
template <typename K, typename V>ostream &operator<<(ostream &os, const unordered_map<K, V> &mp){os << "{";bool first = true;for (auto &[key, value] : mp){if (!first)os << ", ";first = false;os << key << ": " << value;}os << "}";return os;}
// --- Set ---
template <typename T>ostream &operator<<(ostream &os, const set<T> &s){os << "{";bool first = true;for (auto &val : s){if (!first)os << ", ";first = false;os << val;}os << "}";return os;}
// --- Unordered Set ---
template <typename T>ostream &operator<<(ostream &os, const unordered_set<T> &s){os << "{";bool first = true;for (auto &val : s){if (!first)os << ", ";first = false;os << val;}os << "}";return os;}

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
        unordered_map<int, vector<int>> v;
        int sum = 0;
        unordered_map<int, int> mp;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            mp[a[i]]++;
        }
        bool b = false;
        int c = 1;
        for (auto &x : mp)
        {
            if (x.second % x.first != 0)
            {
                b = true;
                break;
            }
            vector<int> temp;
            for (i = 0; i < x.second / x.first; i++)
            {
                temp.push_back(c++);
            }
            temp.push_back(1001);
            v[x.first] = temp;
        }
        if (b)
        {
            cout << -1 << endl;
            continue;
        }
        for (i = 0; i < n; i++)
        {
            if (mp[a[i]] % a[i] == 0)
                v[a[i]].pop_back();

            cout << v[a[i]].back() << " ";
            mp[a[i]]--;
        }
        cout << endl;
    }
    return 0;
}