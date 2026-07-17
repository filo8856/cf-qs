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

vector<int> pos;
int l;
vector<unordered_set<int>> ans;

void help(int a,unordered_map<int, vector<int>>v,unordered_map<int, int> mp)
{
    vector <int> c=v[a];
    for(int i=0;i<c.size();i++)
    {
        ans[c[i]].insert(l);
        help(c[i],v,mp);
        if(mp[c[i]]==1)
        {
            ans[c[i]].insert(++l);
            help(c[i],v,mp);
        }
    }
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
        l=1;
        unordered_map<int, vector<int>> v(n+1);
        unordered_map<int, int> mp;
        ans.resize(n+1);
        for (i = 0; i < n; i++)
        {
            pos.push_back(i + 1);
            cin >> s;
            for (j = 0; j < n; j++)
            {
                if (s[j] == '1')
                {
                    mp[j+1]++;
                    v[i+1].push_back(j+1);
                }
            }
        }
        cout<<mp<<endl;
        cout<<v<<endl;
        for (i = 0; i < n; i++)
        {
            if (mp[i+1] == 0)
            {
                ans[i+1].insert(l);
                help(i+1,v,mp);
                l++;
            }
        }
        cout<<ans<<endl;
        vector<int>().swap(pos);
        vector<unordered_set<int>>().swap(ans);
    }
    return 0;
}