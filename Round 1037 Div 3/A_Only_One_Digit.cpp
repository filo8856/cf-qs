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
        cin >>s;
        int mi=1000;
        for(i=0;i<s.size();i++)
        {
            mi=min(mi,(int)(s[i]-'0'));
        }
        cout<<mi<<endl;
    }
    return 0;
}