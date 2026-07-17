#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,m,k,a1,ak;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>m>>k>>a1>>ak;
        int l=m%k,n=m/k,a=a1/k,b=a1%k;
        int w=n-min(n,ak);
        int sum=w-min(w,a);
        if(a1>=k-(l-min(l,a1-min(a,w)*k)) && (l-min(l,a1-min(a,w)*k)))
        sum+=1;
        else
        sum+=l-min(l,a1-min(a,w)*k);
        cout<<sum<<endl;
    }   
    return 0;
}