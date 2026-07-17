#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    cin >> n >> m;
    int a[n][m];
    unordered_set<int> s;
    unordered_map<int, vector<int>> x,y;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            cin >> a[i][j];
            s.insert(a[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            x[a[i][j]].push_back(i);
        }
    }
    for (j = 0; j < m; j++)
    {
        for(i = 0; i < n; i++)
        {
            y[a[i][j]].push_back(j);
        }
    }
    int sum=0;
    for(auto g=s.begin();g!=s.end();g++)
    {
        vector <int>xs,xm;
        int c=0;
        for(auto h=x[*g].begin();h!=x[*g].end();h++)
        {
            c+=((*h));
            xs.push_back(c);
            xm.push_back((*h));
        }
        vector <int>ys,ym;
        c=0;
        for(auto h=y[*g].begin();h!=y[*g].end();h++)
        {
            c+=(*h);
            ys.push_back(c);
            ym.push_back((*h));
        }

        for(i=xs.size()-1;i>=1;i--)
        {
            sum+=((i*xm[i])-(xs[i-1]));
        }

        for(i=ys.size()-1;i>=1;i--)
        {
            sum+=((i*ym[i])-(ys[i-1]));
        }
    }
    cout<<sum<<endl;
    return 0;
}