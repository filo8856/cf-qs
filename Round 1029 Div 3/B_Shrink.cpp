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
    cin >> t;
    while (t--)
    {
        cin >> n;
        deque<int> a;
        for (i = n; i >= 1; i--)
        {
            if (i % 2 == 0)
                a.push_back(i);
            else
                a.push_front(i);
        }
        for (int x : a)
        {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}