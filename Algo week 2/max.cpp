#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, s = 0, min = 0, t, hi;
    cin >> n;
    int g[n] = {};
    cin >> m;
    for (int i = 0; i < n; i++)
    {
        cin >> g[i];
        s += g[i];
    }
    hi = *max_element(g, g + n);
    s = hi * n - s;
    t = m - s;
    if (m <= s)
        min = hi;
    else
    {
        if (t % n == 0)
            min = hi + t / n;
        else
            min = hi + t / n + 1;
    }
    cout << min << " " << hi + m << "\n";
    return 0;
}