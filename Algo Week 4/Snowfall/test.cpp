#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<long long> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        long long c = 0;
        while (a.size() != 0)
        {
            long long temp = a.size();
            for (i = 0; i < temp; i++)
            {
                if (i == temp-1)
                {
                    a[i]--;
                    if (a[i] == 0)
                        a.erase(a.begin() + i);
                    break;
                }
                if (a[i] > a[i + 1])
                {
                    a[i]--;
                    if (a[i] == 0)
                        a.erase(a.begin() + i);
                }
            }
            c++;
        }
        cout<<c<<endl;
    }
    return 0;
}
// 4
// 1 2 3 4

// 4
// 1 2 4 3

// 4
// 1 3 2 4

// 4
// 1 3 4 2

// 4
// 1 4 2 3

// 4
// 1 4 3 2

// 4
// 2 1 3 4

// 4
// 2 1 4 3

// 4
// 2 3 1 4

// 4
// 2 3 4 1

// 4
// 2 4 1 3

// 4
// 2 4 3 1

// 4
// 3 1 2 4

// 4
// 3 1 4 2

// 4
// 3 2 1 4

// 4
// 3 2 4 1

// 4
// 3 4 1 2

// 4
// 3 4 2 1

// 4
// 4 1 2 3

// 4
// 4 1 3 2

// 4
// 4 2 1 3

// 4
// 4 2 3 1

// 4
// 4 3 1 2

// 4
// 4 3 2 1
