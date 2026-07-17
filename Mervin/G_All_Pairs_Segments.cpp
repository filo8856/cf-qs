#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,q;
    string s;
    cin >> t;
    while (t--)
    {
       cin>>n>>q;
       int a[n],b[q];
       unordered_map<int,int>m;
       for(i=0;i<n;i++)cin>>a[i];
       for(i=0;i<n-1;i++)
       {
        m[n-i-1+i*(n-i)]++;
        m[n-i-1+i*(n-i)-i]+=(a[i+1]-a[i]-1);
       }
       m[n-i-1+i*(n-i)]++;
       for(i=0;i<q;i++)
       {
        int f;
        cin>>f;
        cout<<m[f]<<" ";
       }
       cout<<endl;
    }
    return 0;
}