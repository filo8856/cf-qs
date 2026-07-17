#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t, n, k, sum;
    cin >> t;
    while (t--)
    {
        sum = 0;
        cin >> n >> k;
        deque<long long> d(n);
        for (long long i = 0; i < n; i++)
        {
            cin >> d[i];
            sum += d[i];
        }
        long long mex = n * (n + 1) / 2 - sum;
        d.push_front(mex);
        long long g = n + 2 - (k % (n + 1));
        if (g == n + 1)
            g = 0;
        if (g == n + 2)
            g = 1;
        for (long long i = 0; i < n; i++)
        {
            cout << d[g] << " ";
            g++;
            if (g == n + 1)
                g = 0;
        }
        cout << "\n";
    }
    return 0;
}