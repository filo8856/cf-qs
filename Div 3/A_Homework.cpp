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
        cin >> n;
        deque<char> soln;
        string a;
        cin >> a;
        for (i = 0; i < n; i++)
        {
            soln.push_back(a[i]);
        }
        cin >> m;
        string b;
        cin >> b;
        string c;
        cin >> c;
        for (i = 0; i < m; i++)
        {
            if (c[i] == 'V')
                soln.push_front(b[i]);
            else
                soln.push_back(b[i]);
        }
        for (char f : soln)
        {
            cout << f;
        }
        cout << "\n";
    }
    return 0;
}