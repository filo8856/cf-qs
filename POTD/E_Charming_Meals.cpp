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
    while (t--)
    {
        cin>>n;
        int a[n],b[n];
        for(i=0;i<n;i++) cin>>a[i];
        for(i=0;i<n;i++) cin>>b[i];
        sort(a,a+n);
        sort(b,b+n);
        int mi=LONG_LONG_MAX;
        int a1=0,a2=n-1,b1=0,b2=n-1;
        // for(i=0;i<n;i++)
        // {
        //     if(abs(a[a1]-b[b2])>=abs(a[a2]-b[b1]))
        //     {
        //         mi=min(abs(a[a1]-b[b2]),mi);
        //         a1++;b2--;
        //     }
        //     else
        //     {
        //         mi=min(abs(a[a2]-b[b1]),mi);
        //         a2--,b1++;
        //     }
        // }
        for(i=0;i<n;i++)
        {
            if(abs(a[a1]-b[b2])>=abs(a[a1]-b[b1]))
            {
                mi=min(abs(a[a1]-b[b2]),mi);
                a1++;b2--;
            }
            else
            {
                mi=min(abs(a[a1]-b[b1]),mi);
                a1++,b2--;
            }
        }
        cout<<mi<<endl;
    }
    return 0;
}