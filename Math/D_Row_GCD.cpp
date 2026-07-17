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
    cin >> n >> m;
    vector<int> a(n);
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int mi = a[0];
    int g;
    if (n == 1)
    {
        for (i = 0; i < m; i++)
        {
            int b;
            cin >> b;
            cout << mi + b << " ";
        }
        cout << endl;
        return 0;
    }
    else if (n == 2)
    {
        g = a[1] - mi;
    }
    else
        g = __gcd(a[1] - mi, a[2] - mi);
    for (i = 3; i < n; i++)
    {
        g = __gcd(a[i] - mi, g);
    }
    for (i = 0; i < m; i++)
    {
        int b;
        cin >> b;
        cout << __gcd(b + mi, g) << " ";
    }
    cout << endl;
    return 0;
}