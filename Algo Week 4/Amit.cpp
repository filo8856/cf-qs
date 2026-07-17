#include <bits/stdc++.h>
using namespace std;
long long remove(long long x, long long y)
{
    while (x % y == 0)
    {
        x /= y;
    }
    return x;
}
void recur(long long x, long long y, long long k)
{
    if (k > 0)
    {
        if ((x) % y == 0)
            recur(remove(x, y), y, k - 1);
        else if (ceil(((double)x) / y) * y - x > k)
            cout << x + k << "\n";
        else
            recur(ceil(((double)x) / y) * y, y, k - ceil(((double)x) / y) * y + x + 1);
    }
    else
        cout << x << "\n";
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, x, y, k, i;
    cin >> t;
    while (t--)
    {
        cin >> x >> y >> k;
        if (x % y == 0)
            recur(x + 1, y, k - 1);
        else
            recur(x, y, k);
    }
    return 0;
}