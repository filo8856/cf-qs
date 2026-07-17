#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, v;
    string s;
    cin >> t;
    int hell = 0;
    while (t--)
    {
        s="";
        hell++;
        int e1, e2;
        cin >> n >> m >> v;
        s += to_string(n) + "," + to_string(m) + "," + to_string(v) + ",";
        vector<int> a(n);
        vector<int> pre, p;
        int sum = 0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            s+=to_string(a[i])+",";
            sum += a[i];
            if (sum >= v)
            {
                pre.push_back(sum);
                sum = 0;
            }
        }
        if(hell==2983)
        cout<<s<<endl;
        int prs = pre.size();
        if (pre.size() != 0)
            pre[prs - 1] += sum;
        else
        {
            cout << -1 << endl;
            continue;
        }
        e1 = sum;
        sum = 0;
        for (i = n - 1; i > -1; i--)
        {
            sum += a[i];
            if (sum >= v)
            {
                p.push_back(sum);
                sum = 0;
            }
        }
        int ps = p.size();
        p[ps - 1] += sum;
        e2 = sum;
        // cout<<prs<<" "<<ps<<endl;
        vector<int> presum(prs), psum(ps);
        presum[0] = pre[0], psum[0] = p[0];
        for (i = 1; i < prs; i++)
        {
            presum[i] = presum[i - 1] + pre[i];
        }
        for (i = 1; i < ps; i++)
        {
            psum[i] = psum[i - 1] + p[i];
        }
        if (ps < m && prs < m)
        {
            cout << -1 << endl;
            continue;
        }
        else if (ps == m && prs == m)
        {
            int sp = 0, sum = 0;
            for (i = 0; i < n; i++)
            {
                sum += a[i];
                if (sum >= v)
                {
                    if (a[i] >= v)
                        sp = max(sp, sum - a[i]);
                    sum = 0;
                }
            }
            sum = 0;
            for (i = n - 1; i > -1; i--)
            {
                int sp = 0;
                sum += a[i];
                if (sum >= v)
                {
                    if (a[i] >= v)
                        sp = max(sp, sum - a[i]);
                    sum = 0;
                }
            }
            cout << max(sp, max(e1, e2)) << endl;
            continue;
        }
        int lo = 0, hi = presum[prs - m - 1], w = prs - m;
        int premax = 0;
        for (i = w; i <= prs; i++)
        {
            premax = max((hi - lo), premax);
            if (i < prs)
                hi = presum[i], lo = presum[i - w];
        }
        lo = 0, hi = psum[ps - m - 1], w = ps - m;
        int postmax = 0;
        for (i = w; i <= ps; i++)
        {
            postmax = max((hi - lo), postmax);
            if (i < ps)
                hi = psum[i], lo = psum[i - w];
        }
        cout << max(postmax, premax) << endl;
    }
    return 0;
}