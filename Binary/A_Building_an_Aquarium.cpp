#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, x;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> x;
        int a[n],ma=0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            ma=max(ma,a[i]);
        }
        int h=0, hi = ma+ceil(x/n), lo = 0, mid;
        while (hi >=lo)
        {
            mid = (hi + lo) / 2;
            int temp = 0;
            for (i = 0; i < n; i++)
            {
                temp += max(0ll, mid - a[i]);
            }
            if (temp >x)
            {
                hi = mid - 1;
            }
            else
            {
                h=mid;
                lo = mid + 1;
            }
        }
        cout <<h<< endl;
    }
    return 0;
}