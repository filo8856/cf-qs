#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    for(i=1;i<=t;i++)
    {
        int c;
        c=i/2;
        cout<<i<<" "<<2*(c*i-c*c)<<endl;
    }
    return 0;
}