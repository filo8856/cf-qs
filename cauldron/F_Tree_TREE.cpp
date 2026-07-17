#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;
int MOD = 1e9 + 7;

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
template <typename T>
ostream &operator<<(ostream &, const ordered_set<T> &);
template <typename T>
ostream &operator<<(ostream &, const multiset<T> &);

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
// ordered Set
template <typename T>
ostream &operator<<(ostream &os, const ordered_set<T> &s)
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
// Multiset
template <typename T>
ostream &operator<<(ostream &os, const multiset<T> &ms)
{
    os << "{";
    bool first = true;
    for (auto &val : ms)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
int sing(int node,int p,int k,vector<vector<int>> &adj,map<pair<int, int>, int> &ans)
{
    //cout<<node<<" "<<p<<endl;
    int sum=0;
    if(p!=0)
        sum+=(ans[{p,node}]>=k);
    for(auto x:adj[node])
    {
        if(p!=x)
            sum+=sing(x,node,k,adj,ans);
    }
    return sum;
}
int dfs(int x, int y, vector<vector<int>> &adj, vector<int> &ev, map<pair<int, int>, int> &mp, map<pair<int, int>, int> &ans)
{
    //cout << x << " " << y << endl;
    if (ev[mp[{x, y}]] == 1)
        return ans[{x, y}];

    ev[mp[{x, y}]] = 1;
    ev[mp[{y, x}]] = 1;
    int sum = 1;
    for (auto k : adj[y])
    {
        if (k != x)
        {
            int temp = dfs(y, k, adj, ev, mp, ans);
            sum += temp;
        }
    }
    ans[{x, y}] = sum;
    ans[{y,x}] = adj.size()-1-sum;
    return sum;
}
void fin(int node,int p,int k,vector<vector<int>> &adj,map<pair<int, int>, int> &ans,vector<int> &a)
{
    for(auto x:adj[node])
    {
        if(x!=p)
        {
            a[x]=a[node] - (ans[{node,x}]>=k) +(ans[{x,node}]>=k);
            fin(x,node,k,adj,ans,a);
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
    cin >> T;
    while (T--)
    {
        cin >> n >> k;
        vector<vector<int>> adj(n + 1), e;
        map<pair<int, int>, int> mp, ans;
        int c = 0;
        for (i = 0; i < n - 1; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
            mp[{x, y}] = c++;
            mp[{y, x}] = c++;
            e.push_back({x, y});
            e.push_back({y, x});
        }
        vector<int> a(n+1,-1);
        vector<int> ev(e.size());
        for (i = 0; i < e.size(); i++)
        {
            if (!ev[i])
                ans[{e[i][0], e[i][1]}] = dfs(e[i][0], e[i][1], adj, ev, mp, ans);
        }
        a[1]=sing(1,0,k,adj,ans)+1;
        fin(1,0,k,adj,ans,a);

        //cout<<a<<endl;
        int sum=1; 
        for(auto x:a)
        sum+=x;

        cout<<sum<<endl;
    }
    return 0;
} 