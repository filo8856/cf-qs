#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        double n;
        cin >> n;
        vector <double> v(n);
        for (i = 0; i < n; i++) cin >> v[i];
        double a,b;
        a=v[0]-n*((2*v[0]-v[1])/(n+1));
        b=(2*v[0]-v[1])/(n+1);
        //cout<<"a "<<a<<" b "<<b<<endl;
        if(a<0 || b<0 ||(int)a!=a || (int)b!=b)
        cout<<"NO"<<endl;
        else
        {
            for(i=2;i<=n;i++)
            {
                if(v[i-1]!=((a-b)*i + b*(n+1)))
                {
                cout<<"NO "<<endl;
                break;
                }
            }
            if(i==(n+1))
            cout<<"YES"<<endl;
        }
    }
    return 0;
}