#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,sum=0,r,k,l;
    vector <long long> a(31);
    int g=0;
    for(i=0;i<=60;i+=2)
    {
        sum+=(1LL << i);
        a[g++]=sum;
        cout<<sum-1<<" "<<i<<endl;
    }
    cin>>t;
    while(t--)
    {
        cin>>l>>r>>k;
        l-=k;
        r-=k;
        
    }
    return 0;
}