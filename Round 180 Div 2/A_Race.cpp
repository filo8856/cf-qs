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
        int x, y, a;
        cin >> a >> x >> y;
        if(a==x || a==y)
        {
        cout<<"NO"<<endl;
        continue;
        }
        int mi=min(x,y);
        int ma=x+y-mi;
        if(a<mi)
        {
            if(mi-1==a)
            cout<<"NO"<<endl;
            else
            cout<<"YES"<<endl;
        }
        else if(a>ma)
        {
            if(ma+1==a)
            cout<<"NO"<<endl;
            else
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}