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
        cin >> n>>m;
        if(n==1 || m==1 || (n==2 && m==2))
        cout<<"NO"<<endl;
        else
        cout<<"YES"<<endl;
    }
    return 0;
}