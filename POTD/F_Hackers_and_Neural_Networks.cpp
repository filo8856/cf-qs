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
        string a[n];
        bool b[n]={};
        int c=0;
        for (i = 0; i < n; i++)
            cin >> a[i];
        for (i = 0; i < m; i++)
        {
            int count=0;
            for (j = 0; j < n; j++)
            {
                string f;
                cin >> f;
                if (f == a[j])
                {
                count++;
                b[j]=true;
                }
            }
            c=max(c,count);
        }
        if(all_of(b, b + n, [](bool v) { return v; }))
        cout<<n+2*(n-c)<<endl;
        else
        cout<<-1<<endl;
    }
    return 0;
}