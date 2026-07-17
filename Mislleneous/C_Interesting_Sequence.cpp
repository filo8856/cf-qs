#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n,x;
        cin>>n>>x;
        if(n<x)
        {
            cout<<-1<<endl;
            continue;

        }
        int p=log2(n);
        int t1=0;
        int t2=1;
        int ans=0;                                     // 16 8 4 2 1
        vector<int> v;                                 // 1  0 0 0 0

        for(int i=0; i<=p; i++)
        {
            if((x&1) && !(n&1))
            {
                cout<<-1<<endl;
                goto end;
            }
            else if((x&1) && (n&1))
                ans+=(1ll<<i);
            else if((n&1) && !(x&1))
            {
               if(!t1)
               {
                t1=1;
               }
            }
            else
            {
                if(t1 && t2)
                {
                    ans+=((1ll<<(i)));
                }
            }
            n=n>>1;
            x=x>>1;

        }
       cout<<ans<<endl;
       end:
    }
    return 0;
}