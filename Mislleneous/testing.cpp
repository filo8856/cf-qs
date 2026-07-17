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
        int x;
        cin >> n>>x;
        if((x&n)!=x)
        {
            cout<<-1<<endl;
            continue;
        }
        string xs=((bitset<64>)x).to_string();
        string ns=((bitset<64>)n).to_string();
        int g=__lg(n);
        int l=5e18-n,j=0;
        for(i=63;i>=63-g;i--)
        {
            if(ns[i]=='1' && xs[i]=='1')
            {
                int b=stoll(ns.substr(i),nullptr,2);
                l=min(l,((1ll<<63-i+1)-b));
            }
            else if(ns[i]=='1' && xs[i]=='0')
            {
                int b=stoll(ns.substr(i),nullptr,2);
                j=max(j,((1ll<<63-i+1)-b));
            } 
        }
        if(j<l)
        cout<<n+j<<endl;
        else
        cout<<-1<<endl;
    }
    return 0;
}