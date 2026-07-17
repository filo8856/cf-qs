#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod=998244353;
int power(int b)
{
    int a=2;
    int result = 1;
    while (b) {
        if (b & 1)
            result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> n;
    vector<int> x(n);
    for (i = 0; i < n; i++)
        cin >> x[i];
    unordered_map<int, int> mx={};
    for (i = 0; i < n; i++)
    {
        cin >> k;
        mx[x[i]] = k;
    }
    cin >> m;
    bool e=false;
    vector<int> y(m);
    for (i = 0; i < m; i++)
    {
        cin >> y[i];
        if(mx[y[i]]==0)
        e=true;
    }
    int c=0;
    for (i = 0; i < m; i++)
    {
        cin >> k;
        if(mx[y[i]]<k)
            e=true;
        else if (mx[y[i]]==k)
        c++;
    }
    if (m > n || e)
    {
        cout << 0 << endl;
        return 0;
    }
    cout<<power(n-c)<<endl;
    return 0;
}