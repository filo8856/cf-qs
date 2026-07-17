#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        unordered_map<int, int> ma;
        int c = 0;
        for (i = 0; i < m * 2; i++)
        {
            int f;
            cin >> f;
            ma[f]++;
            if (ma[f] == 1)
                c++;
            else if (ma[f] == 2)
                c--;
        }
        int x, y;
        x = n - 1 - c;
        y = c / x;
        cout << x << " " << y << endl;
    }
    return 0;
}