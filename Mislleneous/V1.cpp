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
        cin >> n >> m;
        int a[n][m];
        int h[n][101] = {}, v[m][101] = {};
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                cin >> a[i][j];
                h[i][a[i][j]]++;
                v[j][a[i][j]]++;
            }
        }
        int ho = 0, ve = 0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                for (k = 100; k >= 1; k--)
                {
                    int og=((a[ho][ve]==k)?(-1):(0));
                    int tel=((a[i][j]==k)?(-1):(0));
                    if (h[ho][k]+v[ve][k]+og== h[i][k]+v[j][k]+tel)
                    {
                        continue;
                    }
                    else if (h[ho][k]+v[ve][k]+og> h[i][k]+v[j][k]+tel)
                    {
                        break;
                    }
                    else if (h[ho][k]+v[ve][k]+og< h[i][k]+v[j][k]+tel)
                    {
                        ho = i;
                        ve=j;
                        break;
                    }
                }
            }
        }
        int ma = -1;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                if (i == ho || j == ve)
                    ma = max(ma, (a[i][j] - 1));
                else
                    ma = max(ma, a[i][j]);
            }
        }
        cout<<ma<<endl;
    }
    return 0;
}