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
        cin >> n>>j>>k;
        vector <int> a(n);
        int ch=0,c=0,mx=0;
        for (i = 0; i < n; i++) 
        {
            cin>>a[i];
            mx=max(mx,a[i]);
            if(i+1==j)
            ch=a[i];
        }
        if(mx==ch)
        {
            cout<<"YES"<<endl;
            continue;
        }
        if(k==1)
        cout<<"NO"<<endl;
        else
        cout<<"YES"<<endl;
    }
    return 0;
}