#include <bits/stdc++.h>
using namespace std;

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

struct lseg
{
    int n;
    vector<int> s;
    vector<int> lazy;
    int neutral = 0; // change this
    lseg(int n)
    {
        this->n = n;
        s.assign(4 * n, neutral);
        lazy.assign(4 * n, neutral);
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

    void push(int node, int l, int r)
    {
        if (lazy[node] == 0)
            return;

        s[node] += (r - l + 1) * lazy[node];

        if (l != r)
        {
            lazy[2 * node] += lazy[node];
            lazy[2 * node + 1] += lazy[node];
        }
        lazy[node] = 0;
    }

    void build(vector<int> &a)
    {
        build(1, 0, n - 1, a);
    }

    void update(int node, int l, int r, int ql, int qr, int v)
    {
        push(node, l, r);

        if (qr < l || ql > r)
            return;

        if (ql <= l && r <= qr)
        {
            lazy[node] += v;
            push(node, l, r);
            return;
        }
        int mid = (l + r) / 2;

        update(2 * node, l, mid, ql, qr, v);
        update(2 * node + 1, mid + 1, r, ql, qr, v);

        s[node] = merge(s[2 * node], s[2 * node + 1]);
    }

    void update(int ql, int qr, int v)
    {
        return update(1, 0, n - 1, ql, qr, v);
    }

    int query(int node, int l, int r, int u, int v)
    {
        push(node, l, r);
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

    void assign(int node, int l, int r, int p, int v)
    {
        push(node, l, r);

        if (l == r)
        {
            s[node] = v;
            return;
        }

        int mid = (l + r) / 2;

        if (p <= mid)
            assign(2 * node, l, mid, p, v);
        else
            assign(2 * node + 1, mid + 1, r, p, v);

        s[node] = merge(s[2 * node], s[2 * node + 1]);
    }

    void assign(int p, int v)
    {
        assign(1, 0, n - 1, p, v);
    }
};

struct dsu
{

    vector<int> p, s;
    int n;
    dsu(int n)
    {
        this->n = n;
        p.resize(n);
        s.assign(n, 1);

        for (int i = 0; i < n; i++)
            p[i] = i;
    }

    int find(int x)
    {
        if (p[x] == x)
            return x;

        p[x] = find(p[x]);
        return p[x];
    }

    void merge(int x, int y)
    {
        x = find(x);
        y = find(y);

        if (x != y)
        {
            if (s[x] > s[y])
                swap(x, y);

            s[y] += s[x];
            p[x] = y;
        }
    }
};

struct prac
{
    int n;
    vector<int> t,lazy;
    int neu=0;
    prac(int n)
    {
        this->n=n;
        t.assign(4*n,0);
        lazy.assign(4*n,0);
    }
    int merge(int a,int b)
    {
    return a+b;
    }
    void build(int node,int l,int r,vector<int> &a)
    {
        if(l==r)
        {
            t[node]=a[l];
            return;
        }
        int mid=(l+r)/2;

        build(2*node,l,mid,a);
        build(2*node+1,mid+1,r,a);

        t[node]=merge(t[2*node],t[2*node+1]);
    }
    void build(vector<int> &a)
    {
        build(1,0,n-1,a);
    }

    void apply(int node,int l,int r)
    {
        if(lazy[node]==0)
        return ;

        t[node]+=(r-l+1)*lazy[node];

        if(l!=r)
        {
            lazy[2*node]+=lazy[node];
            lazy[2*node+1]+=lazy[node];
        }
        lazy[node]=0;
    }

    int query(int node,int l,int r,int ql,int qr)
    {
        apply(node,l,r);
        if(l>qr || r<ql)
        return neu;

        if(l>=ql && r<=qr)
        return t[node];

        int mid=(l+r)/2;

        return merge(query(2*node,l,mid,ql,qr),query(2*node+1,mid+1,r,ql,qr));
    }
    int query(int ql,int qr)
    {
        return query(1,0,n-1,ql,qr);
    }

    void range(int node,int l,int r,int ql,int qr,int x)
    {
        apply(node,l,r);

        if(l>qr || r<ql)
        return ;

        if(l>=ql && r<=qr)
        {
            lazy[node]+=x;
            apply(node,l,r);
            return ;
        }

        int mid=(l+r)/2;

        range(2*node,l,mid,ql,qr,x);
        range(2*node+1,mid+1,r,ql,qr,x);

        t[node]=merge(t[2*node],t[2*node+1]);
    }
    void range(int l,int r,int x)
    {
        range(1,0,n-1,l,r,x);
    }

    void update(int node,int l,int r,int p,int x)
    {
        apply(node,l,r);

        if(l==r)
        {
            t[node]=x;
            return;
        }
        int mid=(l+r)/2;

        if(p<=mid)
        update(2*node,l,mid,p,x);
        else
        update(2*node+1,mid+1,r,p,x);

        t[node]=merge(t[2*node],t[2*node+1]);
    }
    void update(int p,int x)
    {
        return update(1,0,n-1,p,x);
    }
};

int dfs(int node,vector<vector<int>> &adj,int ans)
{
    
}