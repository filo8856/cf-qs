#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    cin >> n;
    int s = 1;
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0 && s == 1)
        {
            s = i;
            if(n%(n/i)==0 && (i % s != 0 || (n/i)%s!=0))
            {
                cout<<1<<endl;
                return 0;
            }
        }
        else if (n % i == 0)
        {
            if (i % s != 0 || (n/i)%s!=0)
            {
                cout << 1 << endl;
                return 0;
            }
        }
    }
    if (s == 1)
        cout << n << endl;
    else
    {
        cout << s << endl;
    }
    return 0;
}