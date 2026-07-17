#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;
        vector<long long> a(n);

        for (long long i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        long long m = 0;

        for (long long i = 0; i < n - 1; i++)
        {
            long long j = upper_bound(a.begin(), a.end(), a[i] + a[i + 1] - 1) - a.begin();
            //cout<<"i= "<<i<<" j= "<<j<<endl;
            if (j == n)
            {
                if (m < j - i)
                    m = j - i;
                break;
            }
            else if (a[j] >= a[i] + a[i + 1])
            {
                if (m < j - i)
                    m = j - i;
            }
        }

        cout << n - m << endl;
    }

    return 0;
}
