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
        vector<int> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a.begin(),a.end());
        for (i = 0; i < n; i++)
        {
            cout << a[i]<<" ";
        }
        cout<<endl;
        int g=0,p=1;
        cout<<"1 "<<a[0]<<endl;
        for(i=1;i<n;i++)
        {
            p=a[i]*a[i-1];
            g=__gcd(a[i-1],a[i]);
            cout<<i+1<<" "<<p/g<<endl;
        }
        cout<<endl;
    }
    return 0;
}