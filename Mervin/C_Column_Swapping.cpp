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
        int a[n][m];
        bool f = true,bad=false;
        for (i = 0; i < n; i++)
        {
            int c=0;
            int a1,a2;
            for (j = 0; j < m; j++)
            {
                cin >> a[i][j];
                if (!j && f)
                {
                    if (a[i][j] < a[i][j - 1])
                    {
                        f = false;
                        c++;
                    }
                }
            }
            if(c!=4 || c!=0)
            bad=true;
            else if(c==4)
            {

            }
        }
        if(f)
        {
            cout<<"1 1"<<endl;
            continue;
        }
    }
    return 0;
}