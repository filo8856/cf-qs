#include <bits/stdc++.h>
using namespace std;
// #define int long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,j,n;
    cin >> t;
    while (t--)
    {
        cin>>n;
        long long a[n];
        for(i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        cout<<a[n-1]+a[n-2]<<endl;
    }
    return 0;
}