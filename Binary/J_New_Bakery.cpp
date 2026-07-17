#include <bits/stdc++.h>
using namespace std;
#define int long long
int calc(int k,int a,int b,int n)
{
    int x=a*(n-k) + k*(b+1)-k*(k+1)/2;
    return x;
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m,a,b;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n>>a>>b;
        int ma=min(n,b);
        int c=b-a+1;
        if(ma==c || ma<=c-1 )
        cout<<calc(ma,a,b,n)<<endl;
        else
        cout<<calc(max(0ll,c),a,b,n)<<endl;
    }
    return 0;
}