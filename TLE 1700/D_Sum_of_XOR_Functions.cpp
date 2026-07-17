#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
using namespace std;
using namespace __gnu_pbds;
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T> using ordered_multiset = tree<pair<T,int>, null_type, less<pair<T,int>>, rb_tree_tag, tree_order_statistics_node_update>;
int MOD=998244353;

void help(int b,int n,vector<int> &a,vector<int> &fix)
{
    int y=(1ll<<b),x=0;
    for(int i=0;i<n;i++)
    {
        if(y&a[i])
        x=i+1-x;
        fix[i] = (fix[i] + (x * y) % MOD) % MOD;
    }
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T=1;
    string s;
    while (T--)
    {
        cin >> n;
        vector<int> a(n),pre(n),suf(n);
        for (i = 0; i < n; i++) cin >> a[i];

        for(i=0;i<30;i++) help(i,n,a,pre);

        reverse(a.begin(),a.end());

        for(i=0;i<30;i++) help(i,n,a,suf);
        reverse(suf.begin(),suf.end());

        int r=0,l=0;
        for(i=0;i<n;i++)
        {
            r=(r+((i+2)*pre[i])%MOD)%MOD;
            l=(l+((i+1)*suf[i])%MOD)%MOD;
        }
        cout << ((r - l + MOD) % MOD) << endl;
    }
    return 0;
}