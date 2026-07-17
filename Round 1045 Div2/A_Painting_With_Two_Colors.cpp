#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        int a, b;
        cin >> n >> a >> b;
        if ((n % 2 == 0 && b % 2 == 1) || (b % 2 == 0 && n % 2 == 1))
        {
            cout << "NO" << endl;
            continue;
        }
        if (a <= b)
        {
            cout << "YES" << endl;
        }
        else
        {
            if ((n % 2 == 0 && a % 2 == 1) || (a % 2 == 0 && n % 2 == 1))
            {
                cout << "NO" << endl;
            }
            else
                cout << "YES" << endl;
        }
    }
    return 0;
}