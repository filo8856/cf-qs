#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> n;
    unordered_map<int, int> mp={};
    int mi = 1e10;
    int ma = 0;
    for (i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mi = min(mi, x);
        ma = max(ma, x);
        mp[x]++;
    }
    if(ma!=mi)
    cout << (ma - mi) << " " << mp[mi] * mp[ma] << endl;
    else
    cout<<0<<" "<<((mp[mi]*(mp[mi]-1))/2)<<endl;
    return 0;
}