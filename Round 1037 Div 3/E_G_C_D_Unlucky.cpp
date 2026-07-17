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
        cin >> n;
        vector <int> p(n);
        for (i = 0; i < n; i++) cin >> p[i];
        vector <int> s(n);
        for (i = 0; i < n; i++) cin >> s[i];
        vector <int> a(n);
        for (i = 0; i < n; i++)
        {
            a[i]=lcm(p[i],s[i]);
        }
        int gp=0,gs=0;
        bool b=true;
        for(i=0;i<n;i++)
        {
            gp=__gcd(gp,a[i]);
            gs=__gcd(gs,a[n-i-1]);
            if(gs!=s[n-i-1] || gp!=p[i])
            {
                cout<<"NO"<<endl;
                b=false;
                break;
            }
        }
        if(b)
        cout<<"YES"<<endl;
    }
    return 0;
}