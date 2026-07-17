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
        int s,dx,dy,x,y;
        cin >> n>>s;
        int c=0;
        for(i=0;i<n;i++)
        {
            cin>>dx>>dy>>x>>y;
            if((x==y && dx*dy>0) || (y==(s-x)&& dx*dy<0))
            c++;
        }
        cout<<c<<endl;
    }
    return 0;
}