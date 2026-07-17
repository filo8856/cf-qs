#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<bool> a(n + 1);
        unordered_map<int, int> m={};
        for (i = 0; i < n; i++)
        {
            int k;
            cin >>k;
            a[k]=true;
            m[k]++;
        }
        int p[n+1]={};
        p[0]=0;
        for(i=1;i<n+1;i++)
        {
            p[i]=p[i-1]+max(m[i-1]-1,0ll);
        }
        int mex;
        for(i=0;i<=n;i++)
        {
            if(!a[i])
            {
                mex=i;
                break;
            }
        }
        int s[n+1]={};
        s[n]=0;
        for(i=n-1;i>=0;i--)
        {
            s[i]=s[i+1]+m[i+1];
        }
        int c[n+2]={};
        for(i=0;i<=mex;i++)
        {
            c[p[i]+s[i]+m[i]+1]-=1;
            c[m[i]]+=1;
        }
        int l=0;
        for(i=0;i<=n;i++)
        {
            l+=c[i];
            cout<<l<<" ";
        }
        cout<<endl;
    }
    return 0;
}