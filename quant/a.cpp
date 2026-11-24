#include <bits/stdc++.h>
using namespace std;
using ll=long long;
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
    T=1;
    cin>>T;

    while(T--)
    {
        cin>>n;
        vector<int> a(n);

        for(i=0;i<n;i++)
        cin>>a[i];


    }
}