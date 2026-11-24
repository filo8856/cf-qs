#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ld=long double;
ll MOD=1e9+7;
ll binpow(int x,int y)
{
    if(y==0)
    return 1;

    ll ans=binpow(x,y/2);

    if(y&1)
    return ans*ans*x%MOD;
    else
    return ans*ans;
}
ll inv(int x)
{
    return binpow(x,MOD-2);
}

int main()
{
    int n,T,i,j;
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    T=1;
    //cin>>T;

    while(T--)
    {
        cin>>n;
        vector<int> a(n);

        for(i=0;i<n;i++)
        cin>>a[i];

        vector<ld> dp(n);
        ld o=1;
        dp[n-1]=(a[n-1]+1)/(2*o);
        for(i=n-2;i>=0;i--)
        {
            ll fl=dp[i+1];

            if(a[i]<dp[i+1])
            {
            dp[i]=dp[i+1];
            continue;
            }

            ld t=(((a[i]+1))/(2*o)-fl*(fl+1)/(2*o*a[i]));
            dp[i]=(fl*dp[i+1])/a[i]+t;
        }
        // for(i=0;i<n;i++)
        // cout<<dp[i]<<" ";
        // cout<<endl;
        cout<<dp[0]<<endl;
    }
}