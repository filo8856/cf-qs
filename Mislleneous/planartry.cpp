#include <bits/stdc++.h>
using namespace std;
#define int long long
vector <int> m (21);
int nodp(int n)
{
    if(n==1)
    return 1;
    return n*nodp(n-1);
}
int dp(int n)
{
    m[1]=1;
    if(m[n])
    return m[n];
    else
    {
        m[n]=dp(n-1)*n;
        return m[n];
    }
}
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
        cout<<nodp(n)<<endl;
        //cout<<nodp(n)<<endl;
    }
    return 0;
}