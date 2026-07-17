#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m,v;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n>>m>>v;
        vector <int> a(n),sum(n+1);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            sum[i+1]=sum[i]+a[i];
        }
        vector <int> left(n+1),right(n+1);
        int ss=0;
        int count=0;
        for(i=0;i<n;i++)
        {
            ss+=a[i];
            if(ss>=v)
            {
                count++;
                ss=0;
            }
            left[i+1]=count;
        }
        ss=0,count=0;
        for(i=n-1;i>-1;i--)
        {
            ss+=a[i];
            if(ss>=v)
            {
                count++;
                ss=0;
            }
            right[i+1]=count;
        }
        if(right[n]<m)
        {
            cout<<-1<<endl;
            continue;
        }
        
    }
    return 0;
}