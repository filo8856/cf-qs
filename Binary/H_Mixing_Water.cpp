#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, T, h, c;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> h >> c >> t;
        if (((long double)(h + c)) / 2 >= t)
        {
            cout << 2 << endl;
            continue;
        }
        else if (t >= h)
        {
            cout << 1 << endl;
            continue;
        }
        long double ev = abs(((long double)(h + c)) / 2 - t);
        long double odd = ((long double)(h - t)) / (2 * t - h - c);
        int k = 2 * floor(odd) + 1;
        int k2 = 2 * ceil(odd) + 1;
        long double x=abs((((k + 1) / 2) * h + ((k / 2) * c)) / ((long double)(k)) - t);
        long double y=abs((((k2 + 1) / 2) * h + ((k2 / 2) * c)) / ((long double)(k2)) - t);
        if (x < ev)
            cout << ((x < y) ? k : ((x == y) ? min(k, k2) : k2)) << endl;
        else
            cout << ((ev < y) ? 2 : ((ev == y) ? min(2ll, k2) : k2)) << endl;
    }
    return 0;
}