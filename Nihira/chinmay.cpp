#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k,m,a,b;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>a>>b;
        if(2*a<=b)
        {
            cout<<n*a<<endl;
        }
        else
        {
            if(n%2==1)
            cout<<a+(n-1)/2*b<<endl;
            else
            cout<<(n/2)*b<<endl;
        }
    }
    return 0;
}