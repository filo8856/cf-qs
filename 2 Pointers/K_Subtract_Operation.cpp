#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        map<int, int> m;
        set<int> a;
        {
            int c=0;
            for (i = 0; i < n; i++)
            {
                int f;
                cin >> f;
                if (m[f] == 0)
                {
                    a.insert(f);
                    a.insert(f + k);
                    c++;
                }
                m[f]++;
            }
            if (a.size() != 2 * c)
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
    return 0;
}