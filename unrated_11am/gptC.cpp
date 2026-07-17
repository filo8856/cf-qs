#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, k, p, q;
        cin >> n >> k >> p >> q;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> mp(n), mq(n), mpq(n);

        for (int i = 0; i < n; i++) {
            mp[i] = a[i] % p;
            mq[i] = a[i] % q;
            mpq[i] = (a[i] % q) % p;
        }

        // prefix sums
        vector<int> pre_p(n+1, 0), pre_q(n+1, 0), pre_pq(n+1, 0);

        for (int i = 0; i < n; i++) {
            pre_p[i+1] = pre_p[i] + mp[i];
            pre_q[i+1] = pre_q[i] + mq[i];
            pre_pq[i+1] = pre_pq[i] + mpq[i];
        }

        vector<int> ans(n+1, 0);

        // first k elements
        int sum_p = pre_p[k];
        int sum_q = pre_q[k];
        int sum_pq = pre_pq[k];

        ans[k] = min({sum_p, sum_q, sum_pq});
        char c;
        if(ans[k]==sum_p)
        c='p';
        if(ans[k]==sum_q)
        c='q';
        if(ans[k]==sum_pq)
        c='r';
        vector<int> con(3);
        int s=0;
        for(int i=k+1;i<=n;i++)
        {
            int mi=min({mp[i-1],mq[i-1],mpq[i-1]});
            ans[i]=mi;
            s+=mi;
            con[0]=(mi==mp[i-1])|con[0];
            con[1]=(mi==mq[i-1])|con[1];
            con[2]=(mi==mpq[i-1])|con[2];
        }
        cout<<(s+=ans[k])<<endl;
    }

    return 0;
}