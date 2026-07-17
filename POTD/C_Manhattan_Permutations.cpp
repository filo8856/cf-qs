#include <bits/stdc++.h>
using namespace std;
#define int long long

void F(int k,int s,int n)
{
    if(k<=2*(s-1))
    {
        if(k>0)
        cout<<(n-s)/2+1+k/2<<" ";
        for(int i=2;i<=k/2;i++)
        {
            cout<<i+(n-s)/2<<" ";
        }
        cout<<1+(n-s)/2<<" ";
        for(int i=k/2+2;i<=s;i++)
        {
            cout<<i+(n-s)/2<<" ";
        }
    }
    else
    {
        cout<<s+(n-s)/2<<" ";
        F(k-2*(s-1),s-2,n);
        cout<<1+(n-s)/2<<" ";
    }
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k;
    string s;
    cin >> t;
    while (t--)
    {
       cin>>n>>k;
       int c=n/2;
       if((k&1) || (k>2*(c*n-c*c)))
       {
        cout<<"No"<<endl;
        continue;
       }
       else
       {
        cout<<"Yes"<<endl;
        F(k,n,n);
        cout<<endl;
       }
    }
    return 0;
}