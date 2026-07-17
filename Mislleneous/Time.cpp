#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        vector<int> time(m);
        for (i = 0; i < m; i++)
            cin >> time[i];
        int i;
        if (n >= m)
        {
            cout << *max_element(time.begin(), time.end())<<endl; // return *max_element(time.begin(),time.end());
            continue;
        }
        vector<int> sum(m + 1);
        for (i = 1; i < m + 1; i++)
            sum[i] = sum[i - 1] + time[i - 1];
        vector<int> p;
        int chapters_per_partition = m /(n-1);
        for (i = 1; i < n-1; i++)
        {
            p.push_back(chapters_per_partition*i);
        }
        p.push_back(m-chapters_per_partition);
        bool b = false;
        while (!b)
        {
            b = true;
            for (i = 0; i < n - 1; i++)
            {
                int l, r;
                if (i == 0)
                {
                    l = sum[p[i]];
                    r = sum[p[i + 1]] - sum[p[i]];
                }
                else if (i == n - 2)
                {
                    r = sum[m] - sum[p[i]];
                    l = sum[p[i]] - sum[p[i - 1]];
                }
                else
                {
                    r = sum[p[i + 1]] - sum[p[i]];
                    l = sum[p[i]] - sum[p[i - 1]];
                }
                j = 1;
                while (j && r > l)
                {
                    if (time[p[i]] + l <= r)
                    {
                        p[i] += 1;
                        b = false;
                    }
                    else
                        j = 0;
                }
                while (l > r && j)
                {

                    if (time[p[i] - 1] + r <= l)
                    {
                        p[i] -= 1;
                        b = false;
                    }
                    else
                        j = 0;
                }
            }
        }
        int ma = 0;
        for (i = 0; i < n - 1; i++)
        {
            if (i == 0)
                ma = max(ma, sum[p[i]]);
            else
                ma = max(ma, sum[p[i]] - sum[p[i - 1]]);
        }
        ma = max(ma, sum[m] - sum[p[n - 2]]);
        cout << ma << endl;
    }
    return 0;
}