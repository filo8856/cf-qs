#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, i, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<long long> a = {n};
        long long g;
        long long s;
        if (!(n & 1)) // even
        {
            s = 1;
            g = 0;
            i = 1;
            if (((n - 2) | n) == n)
            {
                if((n-2)!=0)
                {
                a.push_back(n - 2);
                g++;
                }
            }
            for (i = n - 4; i > 0; i -= (long long)((double long)pow(2, s)))
            {
                if ((a[g] | i) == n)
                {
                    a.push_back(i);
                    g++;
                }
                s++;
            }
        }
        if ((n & 1)) // odd
        {
            s = 0;
            g = 0;
            i = 1;
            if (((n - 1) | n) == n)
            {
                if ((n - 1) != 0)
                {
                    a.push_back(n - 1);
                    g++;
                }
            }
            for (i = n - 2; i > 0; i -= (long long)(pow(2, s)))
            {
                if ((a[g] | i) == n)
                {
                    a.push_back(i);
                    g++;
                }
                s++;
            }
        }
        cout << "\n"
             << g + 1 << "\n";
        for (i = g; i > -1; i--)
            cout << a[i] << " ";
    }
    return 0;
}