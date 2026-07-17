#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, h;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> h >> n;
        int s = 0;
        vector<int> a(n), c;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            s += a[i];
        }
        unordered_map<int, int> m;
        for (i = 0; i < n; i++)
        {
            int f;
            cin >> f;
            if (!m[f])
                c.push_back(f);
            m[f] += a[i];
        }
        int cn = c.size();
        vector<int> b(cn);
        sort(c.begin(), c.end());
        for (i = 0; i < cn; i++)
        {
            b[i] = m[c[i]];
        }
        int count = 1;
        h=h-s;
        if(h<=0)
        {
            cout<<1<<endl;
            continue;
        }
        count+=(c[0]-1);
        int ma=*max_element(c.begin(),c.end());
        unordered_map<int, int> fi;
        for(i=0;i<cn;i++)
        {
            for(j=c[i];j<ma;j+=c[i])
            {
                fi[j]+=b[i];
            }
        }
        vector <int> fin(ma);
        fin[c[0]]=b[0];
        for(i=c[1];i<ma;i++)
        {
            fin[i]=fin[i-1]+fi[i];
        }
        auto it=fin.end();
        do
        {
            auto it = lower_bound(fin.begin(), fin.end(), h);
            h-=s;
        }while(it==fin.end());
        cout<<it-fin.begin()<<endl;
    }
    return 0;
}