#include <bits/stdc++.h>
using namespace std;
long long nCr(long long n, int c)
{
    if (c == 3)
        return ((n * (n - 1) * (n - 2)) / 6);
    else if (c == 2)
        return ((n * (n - 1)) / 2);
    return 0;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t, n, i;
    cin >> t;
    while (t--)
    {
        long long c = 0;
        cin >> n;
        map<long long, long long> f;
        for (i = 0; i < n; i++)
        {
            long long a;
            cin >> a;
            f[a]++;
        }

        long long prefix_sum = 0;

        for (auto &pair : f)
        {
            long long count = pair.second;
            if (count >= 2)
                c += nCr(count, 3) + nCr(count, 2) * prefix_sum;
            prefix_sum += count;
        }

        cout << c << "\n";
    }
    return 0;
}
