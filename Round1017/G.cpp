#include <bits/stdc++.h>
using namespace std;
long long f(long long k,long long a[],long long l,long long r)
{
    l--,r--;
    long long ans=0,i;
    for(i=l;i<=r;i++)
    {
        while(k%a[i]==0)
        {
            k=k/a[i];
        }
        ans+=k;
    }
    return ans;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin >> t;
    while (t--)
    {
        long long n,q,k,l,r;
        cin>>n>>q;
        long long a[n];
        for(long long i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(long long i=0;i<q;i++)
        {
            cin>>k>>l>>r;
            cout<<f(k,a,l,r)<<endl;
        }
    }
    return 0;
}