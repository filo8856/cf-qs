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
        vector<pair<int, int>> v;
        unordered_map<int,int>x,y;
        int ho=0,ve=0;
        int me=0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                cin >> a[i][j];
                me=max(me,a[i][j]);
            }
        }
        int xma=0,yma=0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < m; j++)
            {
                if(a[i][j]==me)
                {
                x[i]++;
                if(x[i]==2 && xma==0)
                xma=1;
                else if(x[i]==2 && xma==1)
                xma=2;
                y[j]++;
                if(y[j]==2 && yma==0)
                yma=1;
                else if(y[j]==2 && yma==1)
                yma=2;
                v.push_back({i,j});
                }
            }
        }
        //cout<<xma<<" "<<yma<<endl;
        if(v.size()<=2)
        {
            cout<<me-1<<endl;
            continue;
        }
        if(xma==2 || yma==2 || (xma==0 && yma==0))
        cout<<me<<endl;
        else
        cout<<me-1<<endl;
    }
    return 0;
}