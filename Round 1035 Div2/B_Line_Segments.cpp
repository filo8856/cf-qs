#include <bits/stdc++.h>
using namespace std;
#define int long long

long double dist(int x1,int y1,int x2,int y2)
{
    return (sqrtl(pow(abs(x1-x2),2) + pow(abs(y1-y2),2)));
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
        int px, py, qx, qy;
        cin >> n;
        cin >> px >> py >> qx >> qy;
        vector<int> a(n);
        int sum = 0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        if(n==1)
        {
            if(dist(px,py,qx,qy)==a[0])
            cout<<"Yes"<<endl;
            else
            cout<<"No"<<endl;
            continue;
        }
        int mi=LONG_LONG_MAX;
        int s=0;
        for(i=0;i<n;i++)
        {
            s+=a[i];
            mi=min(abs(s-(sum-s)),mi);
        }
        cout<<"min"<<mi<<endl;
        if(sum<dist(px,py,qx,qy))
        {
            cout<<"No"<<endl;
            continue;
        }
        if(dist(px,py,qx,qy)<mi)
        {
            cout<<"No"<<endl;
        }
        else
        cout<<"Yes"<<endl;

    }
    return 0;
}