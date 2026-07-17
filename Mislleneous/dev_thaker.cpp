#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main()
{
    int T,n,i;
    T = 1;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<int> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        int m1 = 0, m2 = 0, s1 = 0, s2 = 0;
        for (i = 0; i < n; i++)
        {
            m1 = max(m1, a[i] - i);
            m2 = max(m2, a[i] - (n - 1 - i));
        }
        for (i = 0; i < n; i++)
        {
            s1 += (m1 + i - a[i]);
            s2 += (m2 + n - 1 - i - a[i]);
        }
        cout << min(s1, s2) << endl;
    }
    return 0;
}