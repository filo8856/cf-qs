//ordered set
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include<bits/stdc++.h>
using namespace __gnu_pbds;
template<typename T>
using ordered_set=tree<T,nulltype,less<T>,rb_tree_tag,tree_order_statistics_node_update>;

//segtree
struct seg
{
    int n;
    vector<int> s;
    int neutral = 0; // change this
    seg(int n)
    {
        this->n = n;
        s.assign(4 * n, neutral);
    }
    int merge(int a, int b)
    {
        return (a + b); // change this
    }

    void build(int node, int l, int r, vector<int> &a)
    {
        if (l == r)
        {
            s[node] = a[l];
            return;
        }
        int mid = (l + r) / 2;
        build(2 * node, l, mid, a);
        build(2 * node + 1, mid + 1, r, a);

        s[node] = merge(s[2 * node], s[2 * node + 1]);
    }

    void build(vector<int> &a)
    {
        build(1, 0, n - 1, a);
    }

    void update(int node, int l, int r, int p, int v)
    {
        if (l == r)
        {
            s[node] = v;
            return;
        }

        int mid = (l + r) / 2;

        if (p <= mid)
            update(2 * node, l, mid, p, v);
        else
            update(2 * node + 1, mid + 1, r, p, v);

        s[node] = merge(s[2 * node], s[2 * node + 1]);
    }
    void update(int p, int v)
    {
        return update(0, 1, n - 1, p, v);
    }
    int query(int node, int l, int r, int u, int v)
    {
        if (v < l || u > r)
            return neutral;

        if (u <= l && r <= v)
            return s[node];

        int mid = (l + r) / 2;

        return merge(query(2 * node, l, mid, u, v), query(2 * node + 1, mid + 1, r, u, v));
    }

    int query(int u, int v)
    {
        return query(1, 0, n - 1, u, v);
    }
};

//binary lifting
const int MAXN = 200005;
const int LOG = 20;   // ceil(log2(MAXN))

vector<int> adj[MAXN];

int up[MAXN][LOG];
int depth[MAXN];

void dfs(int u, int p)
{
    up[u][0] = p;

    for (int j = 1; j < LOG; j++)
        up[u][j] = up[up[u][j-1]][j-1];

    for (int v : adj[u])
    {
        if (v == p) continue;
        depth[v] = depth[u] + 1;
        dfs(v, u);
    }
}

void build(int root = 1)
{
    depth[root] = 0;
    dfs(root, root);
}

int kthAncestor(int u, int k)
{
    for (int j = 0; j < LOG; j++)
    {
        if (k & (1 << j))
            u = up[u][j];
    }
    return u;
}

int lca(int u, int v)
{
    if (depth[u] < depth[v])
        swap(u, v);

    // Bring u to same depth
    int diff = depth[u] - depth[v];

    for (int j = LOG - 1; j >= 0; j--)
    {
        if (diff & (1 << j))
            u = up[u][j];
    }

    if (u == v)
        return u;

    for (int j = LOG - 1; j >= 0; j--)
    {
        if (up[u][j] != up[v][j])
        {
            u = up[u][j];
            v = up[v][j];
        }
    }

    return up[u][0];
}

int dist(int u, int v)
{
    int w = lca(u, v);
    return depth[u] + depth[v] - 2 * depth[w];
}

const int MAXN = 1000000;

vector<int> spf(MAXN + 1);

void buildSPF()
{
    for (int i = 0; i <= MAXN; i++)
        spf[i] = i;

    spf[0] = 0;
    spf[1] = 1;

    for (int i = 2; i * i <= MAXN; i++)
    {
        if (spf[i] == i)   // i is prime
        {
            for (int j = i * i; j <= MAXN; j += i)
            {
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }
}

//mod arith
const int MOD = 1000000007;
const int MAXN = 200000;   // Set according to constraints

using ll = long long;

vector<ll> fact(MAXN + 1), invFact(MAXN + 1);

ll power(ll a, ll b)
{
    ll res = 1;

    while (b)
    {
        if (b & 1)
            res = res * a % MOD;

        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

ll modInverse(ll x)
{
    return power(x, MOD - 2);
}

void buildFactorials()
{
    fact[0] = 1;

    for (int i = 1; i <= MAXN; i++)
        fact[i] = fact[i - 1] * i % MOD;

    invFact[MAXN] = modInverse(fact[MAXN]);

    for (int i = MAXN; i >= 1; i--)
        invFact[i - 1] = invFact[i] * i % MOD;
}

ll nCr(int n, int r)
{
    if (r < 0 || r > n)
        return 0;

    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}
struct seg
{
    int n;
    vector<int> s;
    int neu=0;
    seg(int n)
    {
        this->n=n;
        s.assign(4*n,0);
    }

    int merge(int a,int b)
    {
        return a+b;
    }
    void build(int node, int l,int r,vector<int> &a)
    {
        if(l==r)
        {
            s[node]=a[l];
            return ;
        }
        int mid=(l+r)/2;

        build(2*node,l,mid,a);
        build(2*node+1,mid+1,r,a);

        s[node]=merge(s[2*node],s[2*node+1]);
    }

    void update(int node,int l,int r,int p,int v)
    {
        if(l==r)
        {
            s[node]=v;
            return;
        }

        int mid=(l+r)/2;

        if(p<=mid)
        update(2*node,l,mid,p,v);
        else
        update(2*node+1,mid+1,r,p,v);

        s[node]=merge(s[2*node],s[2*node+1]);
    }
    int query(int node,int l,int r,int le,int ri)
    {
        if(r<le || l>ri)
        return neu;

        
    }
};