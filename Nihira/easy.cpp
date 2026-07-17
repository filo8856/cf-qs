#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k,m,l,r,L;
    string s;
    cin>>L;
    vector <int> p(L+2);
    cin >> n;
    while (n--)
    {
        cin>>l>>r;
        p[l]+=1,p[r+1]-=1;
    }
    int curr=0,mx=0;
    for(i=0;i<L+2;i++)
    {
        curr+=p[i];
        mx=max(curr,mx);
    }
    curr=0;
    int c=0;
    for(i=0;i<L+2;i++)
    {
        curr+=p[i];
        if(curr==mx)
        {
            c++;
        }
    }
    cout<<c<<endl;
    for(i=0;i<L+2;i++)
    {
        curr+=p[i];
        if(curr==mx)
        {
            cout<<i<<" ";
        }
    }
    return 0;
}