#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    cin >> t;
    while (t--)
    {
        cin >> n;
        string s(n,'0');
        vector<int> a(n);
        int mi = 1000000, mx = 0;
        int p[n];
        int su[n];
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            mx = max(a[i], mx);
            mi = min(mi, a[i]);
        }
        p[0]=a[0];
        su[n-1]=a[n-1];
        for(i=1;i<n;i++)
        {
            p[i]=min(a[i],p[i-1]);
        }
        for(i=n-2;i>=0;i--)
        {
            su[i]=max(a[i],su[i+1]);
        }
        s[0]='1';
        for (i = 1; i < n - 1; i++)
        {
            if (a[i] == mx || a[i] == mi)
            {
                s[i]= '1';
                continue;
            }
            if(a[i]<su[i+1] && a[i]> p[i-1])
            s[i]='0';
            else
            s[i]='1';
        }
        s[n-1]='1';
        cout << s << endl;
    }
    return 0;
}