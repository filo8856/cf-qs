#include <bits/stdc++.h>
using namespace std;
#define int long long

int calc(const vector<vector<int>> &p, int r, int l, int u, int d)
{
    int f;
    f = p[d][r];
    if (u > 0)
        f -= p[u - 1][r];
    if (l > 0)
        f -= p[d][l - 1];
    if (u > 0 && l > 0)
        f += p[u - 1][l - 1];
    return f;
}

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
        cin >> n >> m >> k;
        int h[n][m];
        string o[n];
        vector<vector<int>> p(n, vector<int>(m));
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
                cin >> h[i][j];
        }
        int snow = 0, nor = 0;
        for (i = 0; i < n; i++)
        {
            cin>>o[i];
            for (j = 0; j < m; j++)
            {
                if(o[i][j]=='1')
                nor+=h[i][j];
                else
                snow+=h[i][j];
            }
        }
        int f=abs(snow-nor);
        if(f==0)
        {
            cout<<"YES"<<endl;
            continue;
        }
        p[0][0]=(o[0][0]=='1');
        for (i = 1; i < m; i++)
        {
            p[0][i] += ((o[0][i] == '1') + p[0][i - 1]);
        }
        for (i = 1; i < n; i++)
        {
            int c = 0;
            for (j = 0; j < m; j++)
            {
                c += (o[i][j] == '1');
                p[i][j] += p[i - 1][j] + c;
            }
        }
        int g=0;
        for(i=0;i<n-k+1;i++)
        {
            for(j=0;j<m-k+1;j++)
            {
                int temp=calc(p,j+k-1,j,i,i+k-1);
                g=__gcd(g,abs(temp-(k*k-temp)));
            }
        }
        if(g==0)
        {
            cout<<"NO"<<endl;
            continue;
        }
        if(f%g==0)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}