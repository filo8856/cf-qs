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
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (c < a || d < b)
        {
            cout << "NO" << endl;
            continue;
        }
        if (max(a, b) <= (min(a, b) * 2 + 2))
        {
            int x = c - a;
            int y = d - b;
            if (max(x, y) <= (min(x, y) * 2 + 2))
            {
                cout<<"YES"<<endl;
            }
            else
                cout << "NO" << endl;
        }
        else
            cout << "NO" << endl;
    }
    return 0;
}