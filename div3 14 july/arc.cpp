#include <bits/stdc++.h>
using namespace std;
#define int long long

struct SegTreemi
{
    int n;
    vector<int> t;
    const int NEUTRAL = LLONG_MAX; // change

    SegTreemi(int n)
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
struct SegTreema
{
    int n;
    vector<int> t;
    const int NEUTRAL = 0; // change

    SegTreema(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        return max(a, b); // change function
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
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, n, k;
    T = 1;
    cin >> T;
    while (T--)
    {
        cin >> n>>k;
        vector<int> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        SegTreema ma(n);
        SegTreemi mi(n);

        ma.build(a);
        mi.build(a);

        multiset<vector<int>,greater<vector<int>>> mul;

        for(i=0;i<n;i++)
        {
            int q=ma.query(i,n-1)-mi.query(i,n-1);
            mul.insert({q,i,n-1});
        }

        int ans=0;
        for(i=0;i<k;i++)
        {
            auto c=*mul.begin();
            mul.erase(mul.begin());

            ans+=c[0];

            if(c[2]!=c[1])
            {
                int q=ma.query(c[1],c[2]-1)-mi.query(c[1],c[2]-1);
                mul.insert({q,c[1],c[2]-1});
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
