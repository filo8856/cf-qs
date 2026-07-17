#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,i;
    cin >> t;
    while (t--)
    {
        cin>>n;
        long long p=0;
        vector<long long>a(n);
        for(i=0;i<n;i++)
        cin>>a[i];
        long long ab=0;
        long long wab=0;
        for(i=0;i<n;i++)
        {
            long long nab=max(abs(ab+a[i]),abs(wab+a[i]));
            long long nwab=wab+a[i];
            ab=max(nab,nwab);
            wab=nwab;
        }
        cout<<max(wab,ab)<<"\n";
    }
    return 0;
}