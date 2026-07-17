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

int binpow(int a, int b)
{
    if (b == 0)
        return 1;
    int res = binpow(a, b / 2);
    if (b % 2)
    {
        return (res * res % MOD) * a % MOD;
    }
    else
    {
        return res * res % MOD;
    }
}

int modInverse(int n)
{
    return binpow(n, MOD - 2);
}
class DSU
{
public:
    vector<int> parent;
    vector<int> size;

    DSU(int n)
    {
        parent.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }

    int find(int x)
    {
        if (parent[x] != x)
        {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void union_sets(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a != b)
        {
            if (size[a] < size[b])
                swap(a, b);
            parent[b] = a;
            size[a] += size[b];
        }
    }
};

struct SegTree
{
    int n;
    vector<int> t;
    const int NEUTRAL = LLONG_MAX; // change

    SegTree(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        return min(a, b); // change function
    }

    void build(vector<int> &a)
    {
        for (int i = 0; i < n; i++)
            t[n + i] = a[i];
        for (int i = n - 1; i > 0; i--)
            t[i] = merge(t[i << 1], t[i << 1 | 1]);
    }

    // set position p to value v
    void update(int p, int v)
    {
        p += n;
        t[p] = v;
        for (p >>= 1; p > 0; p >>= 1)
            t[p] = merge(t[p << 1], t[p << 1 | 1]);
    }

    // query on range [l, r]
    int query(int l, int r)
    {
        r += 1;
        int resL = NEUTRAL, resR = NEUTRAL;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1)
        {
            if (l & 1)
                resL = merge(resL, t[l++]);
            if (r & 1)
                resR = merge(t[--r], resR);
        }
        return merge(resL, resR);
    }
};
vector<int> sieve(int n)
{
    vector<int> primes, is_prime(n + 1, 1);
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i <= n; i++)
    {
        if (is_prime[i])
            primes.push_back(i);
        for (int p : primes)
        {
            if (i * p > n)
                break;
            is_prime[i * p] = 0;
            if (i % p == 0)
                break;
        }
    }
    return primes;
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
bool checki(int x,int y,int n,int l,int k)
{
    if(x<l && x!=0)
    return false;
    if((n-y-1)<0)
    return false;
    int a=x/l;
    a+=(n-y-1)/l;

    if(a>=(k-1))
    return true;
    else
    return false;
}

bool check(int x,int y,int n,int l,int k)
{
    if(x<l && x!=0)
    return false;
    if((n-y-1)<l && (n-y-1)!=0)
    return false;
    int a=x/l;
    a+=(n-y-1)/l;

    if(a>=(k-1))
    return true;
    else
    return false;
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
    int f=0;
    while (T--)
    {
        int l;
        cin >> n >> l >> k;
        vector<int> a(n);
        for (i = 0; i < n; i++)
        {
            char x;
            cin >> x;
            a[i]=(int)x;
        }
        if(f==9855)
        {
            cout<<l<<","<<k<<",";
            for(auto x:a)
            cout<<(char)x;
            cout<<endl;
        }
        if (l * k > n)
        {
            f++;
            cout << "NO" << endl;
            continue;
        }
        if(k==1)
        {
            f+=2;
            cout<<"YES"<<endl;
            for(auto x:a)
            cout<<(char)x;
            cout<<endl;
            continue;
        }
        int ma = 0;
        for (i = 0; i < n; i++)
        {
            if (checki(i,i+l-1,n,l,k))
            {
                ma = max(ma, a[i]);
            }
        }
        set<int> s;
        int mx = n - l * (k - 1);
        for (i = 0; i < n; i++)
        {
            if (checki(i,i+l-1,n,l,k))
            {
                if (a[i] == ma)
                    s.insert(i);
            }
        }
        //cout<<s<<endl;
        int c = 1;
        int sin=1;
        if(l==1 && *prev(s.end())==n-1)
        {
            if(s.size()>1)
            s.erase(prev(s.end()));
        }
        while (s.size() > 1)
        {
            ma = 0;
            for (auto x : s)
                ma = max(ma, a[x + c]);
            for (auto x = s.begin(); x != s.end();)
            {
                int y = *x;
                if (a[y + c] != ma)
                    x = s.erase(x);
                else
                    x++;
            }
            //cout<<s<<endl;
            if(s.size()==1)
            break;
            c++;
            for(auto x=s.begin();x!=s.end();)
            {
                if(s.size()==1)
                break;
                if((*x)+c>=n)
                {
                    x=s.erase(x);
                    if(s.size()==1)
                    break;
                    continue;
                }

                if(!checki(*x,*x+c,n,l,k))
                {
                    if(s.size()==1)
                    break;
                    else
                    x=s.erase(x);
                }
                else
                x++;
            }
            //cout<<s<<endl;
        }
        //cout<<s<<endl;
        f+=2;
        cout<<"YES"<<endl;
        int now=((*s.begin()));
        //cout<<now<<endl;
        for(i=now;i<n;i++)
        {

            if(now/l>=k-1)
            cout<<(char)a[i];
            else if(check(now,i,n,l,k))
            {
                cout<<(char)a[i];
            }
            else
            break;
        }
        cout<<endl;
    }
    return 0;
}