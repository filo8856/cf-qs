#include <bits/stdc++.h>
using namespace std;
#define int long long


int high(int n) {
    return 63 - __builtin_clzll(n);
}

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--) 
    {
        int l,r;
        cin >> n>>l>>r>>k;
        if(n%2==1)
        {
            cout<<l<<endl;
        }
        else
        {
            if(r<(1ll<<(high(l)+1)) || n==2)
            cout<<-1<<endl;
            else
            {
                if(k==n-1 || k==n)
                {
                    cout<<(1ll<<(high(l)+1))<<endl;
                }
                else
                cout<<l<<endl;
            }
        }
    }
    return 0;
}