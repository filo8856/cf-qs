#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i, j;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<long long> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());
        long long max = 0;
        for (i = 0; i < n - 1; i++)
        {
            for (j = i + 2; j < n; j++)
            {
                if(j==n-1 &&(a[j] < a[i] + a[i + 1])  )
                {
                    if (max < j - i+1 )
                        max = j - i+1;
                    break;
                }
                else if(a[j] >= a[i] + a[i + 1])
                {
                    if (max < j - i )
                        max = j - i ;
                    break;
                }
            }
        }
        cout << n-max << endl;
    }
    return 0;
}