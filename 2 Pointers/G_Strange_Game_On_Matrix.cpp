#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, m, k;
    string s;
    cin >> n >> m >> k;
    int a[n][m];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
            cin >> a[i][j];
    }
    int p[n][m] = {};
    for (i = 0; i < m; i++)
    {
        if (a[0][i] == 1)
            p[0][i] = 1;
        for (j = 1; j < n; j++)
        {
            if (a[j][i] == 1)
                p[j][i] = p[j - 1][i] + 1;
            else
            p[j][i]=p[j-1][i];    
        }
    }
    int ma[m]={};
    int total = 0;
    for (i = 0; i < m; i++)
    {
        int mx = 0;
        if (a[0][i] == 1)
        {
            ma[i] = max(mx, p[min(k - 1, n - 1)][i]);
            mx = ma[i];
        }
        for (j = 1; j < n; j++)
        {
            if (a[j][i] == 1)
            {
                ma[i] = max(mx, p[min(j - 1 + k, n - 1)][i] - p[j - 1][i]);
                mx = ma[i];
            }
        }
        total += ma[i];
    }
    int step=0;
    for (i = 0; i < m; i++)
    {
        if (a[0][i] == 1)
        {
            if(p[min(k - 1, n - 1)][i]==ma[i])
            {
                continue;
            }
        }
        for (j = 1; j < n; j++)
        {
            if (a[j][i] == 1)
            {
                if(p[min(j - 1 + k, n - 1)][i] - p[j - 1][i]==ma[i])
                {
                    step+=p[j-1][i];
                    break;
                }
            }
        }
    }
    cout << total << " "<<step<<endl;
    return 0;
}