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
        char a[n][m];
        int to=0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                cin >> a[i][j];
                to+=(a[i][j]=='g');
            }
        }
        vector<vector<int>> p(n, vector<int>(m));
        p[0][0] = a[0][0] == 'g';
        for (i = 1; i < m; i++)
        {
            p[0][i] += ((a[0][i] == 'g') + p[0][i - 1]);
        }
        for (i = 1; i < n; i++)
        {
            int c = 0;
            for (j = 0; j < m; j++)
            {
                c += (a[i][j] == 'g');
                p[i][j] += p[i - 1][j] + c;
            }
        }
        int mi=1e10;
        int r=(2*k+1)/2-1;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                if(a[i][j]=='.')
                mi=min(mi,calc(p,min(j+r,m-1),max(j-r,0ll),max(i-r,0ll),min(i+r,n-1)));
            }
        }
        cout<<to-mi<<endl;
    }
    return 0;
}