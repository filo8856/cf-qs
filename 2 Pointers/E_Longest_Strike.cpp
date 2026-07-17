#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        map<int, int> m;
        for (i = 0; i < n; i++)
        {
            int f;
            cin >> f;
            m[f]++;
        }
        int c = 0, l = 0, r = 0, fl = 0, fr = 0;
        map<int, int>::iterator it;
        vector<int> a;
        for (it = m.begin(); it != m.end(); it++)
        {
            int c = it->second;
            if (c >= k)
            {
                a.push_back(it->first);
            }
        }
        if (a.size() == 0)
        {
            cout << -1 << endl;
            continue;
        }
        c = 1;
        int cm = 0;
        fl = a[0], fr = a[0];
        l = a[0], r = a[0];
        for (i = 1; i < a.size(); i++)
        {
            if (a[i] - a[i - 1] == 1)
            {
                c++;
            }
            else
            {
                r = a[i - 1];
                if (c > cm)
                {
                    fr = r;
                    fl = l;
                    cm=c;
                }
                l = a[i];
                r = a[i];
                c=1;
            }
        }
        r = a[i - 1];
        if (c > cm)
        {
            fr = r;
            fl = l;
        }
        cout << fl << " " << fr << endl;
    }
    return 0;
}