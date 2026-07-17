#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        int a[n];
        for (i = 0; i < n; i++)
            cin >> a[i];
        map<int, int> f;
        f[0]++;
        int s = 0;
        int c = 0;
        for (i = 0; i < n; i++)
        {
            s += a[i];
            if (f[s] > 0)
            {
                c++;
                s = 0;
                f={};
                f[0]++;
            }
            else
                f[s]++;
        }
        cout<<c<<endl;
    }
    return 0;
}