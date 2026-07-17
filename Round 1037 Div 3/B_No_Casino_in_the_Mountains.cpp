#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<int> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        int c = 0;
        int ans = 0;
        for (i = 0; i < n; i++)
        {
            if (a[i] == 0)
            {
                if (c == k)
                {
                    a[i] = 1;
                c = 0;
                }
                else
                c++;
            }
            else
            c=0;
        }
        // for (i = 0; i < n; i++)
        //     cout<< a[i]<<" ";
        // cout<<endl;    
        c=0;
        for (i = 0; i < n; i++)
        {
            if (a[i] == 0)
            {
                c++;
            }
            else
            {
                if (c == k)
                {
                    ans += 1;
                }
                c = 0;
            }
        }
        if (c == k)
        {
            ans += 1;
        }
        cout<< ans << endl;
    }
    return 0;
}