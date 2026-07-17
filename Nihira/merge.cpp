#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        int a[n];
        unordered_map<int,int>f;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            f[a[i]%3]++;
        }
        int c=min(f[1],f[2]);
        cout<<f[0]+c+(f[1]-c)/3+(f[2]-c)/3<<endl;
    }
    return 0;
}