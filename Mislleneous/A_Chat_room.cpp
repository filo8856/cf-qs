#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin>>s;
    n=s.size();
    int l=0;
    string hello="hello";
    for(i=0;i<n;i++)
    {
        if(s[i]==hello[l])
        l++;
        if(l==5)
        break;
    }
    if(l==5)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
    return 0;
}