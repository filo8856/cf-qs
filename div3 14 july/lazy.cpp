#include <bits/stdc++.h>
using namespace std;
// segtree with lazy propagation
struct seg
{
    int n;

    vector<int> s;
    vector<int> lazy;

    int neutral = 0;

    seg(int n)
    {
        this->n = n;

        s.assign(4 * n, neutral);
        lazy.assign(4 * n, 0);
    }

    int merge(int a, int b)
    {
        return a + b;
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

    // Apply lazy value to this node
    void apply(int node, int l, int r, int v)
    {
        s[node] += (r - l + 1) * v;
        lazy[node] += v;
    }

    // Push lazy value to children
    void push(int node, int l, int r)
    {
        if (lazy[node] == 0)
            return;

        if (l != r)
        {
            int mid = (l + r) / 2;

            apply(2 * node, l, mid, lazy[node]);
            apply(2 * node + 1, mid + 1, r, lazy[node]);
        }

        lazy[node] = 0;
    }

    // Range update: add v to [u, v]
    void update(int node, int l, int r, int u, int v, int val)
    {
        if (v < l || u > r)
            return;

        if (u <= l && r <= v)
        {
            apply(node, l, r, val);
            return;
        }

        push(node, l, r);

        int mid = (l + r) / 2;

        update(2 * node, l, mid, u, v, val);
        update(2 * node + 1, mid + 1, r, u, v, val);

        s[node] = merge(s[2 * node], s[2 * node + 1]);
    }

    void update(int l, int r, int val)
    {
        update(1, 0, n - 1, l, r, val);
    }

    // Range query
    int query(int node, int l, int r, int u, int v)
    {
        if (v < l || u > r)
            return neutral;

        if (u <= l && r <= v)
            return s[node];

        push(node, l, r);

        int mid = (l + r) / 2;

        return merge(
            query(2 * node, l, mid, u, v),
            query(2 * node + 1, mid + 1, r, u, v)
        );
    }

    int query(int l, int r)
    {
        return query(1, 0, n - 1, l, r);
    }
};