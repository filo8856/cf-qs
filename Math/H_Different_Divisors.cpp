#include <bits/stdc++.h>
using namespace std;
#define int long long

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
        int d;
        cin >> d;
        bool b;
        int p;
        for(i=d+1;;i++)
        {
            b=true;
            for(j=2;j*j<=i;j++)
            {
                if(i%j==0)
                {
                    b=false;
                    break;
                }
            }
            if(b)
            {
                p=i;
                break;
            }
        }
        int q;
        for(i=d+p;;i++)
        {
            b=true;
            for(j=2;j*j<=i;j++)
            {
                if(i%j==0)
                {
                    b=false;
                    break;
                }
            }
            if(b)
            {
                q=i;
                break;
            }
        }
        cout<<min((int)pow(p,3),p*q)<<endl;
    }
    return 0;
}