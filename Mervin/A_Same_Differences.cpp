#include <bits/stdc++.h>
using namespace std;

#define int long long

int Count(int c)
{
    return c * (c - 1) / 2;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        map<int, int> freq;
        for (int i = 0; i < n; i++)
        {
            int f;
            cin >> f;
            freq[f - i]++;
        }
        int ans = 0;
        for (auto [key, count] : freq)
        {
            ans += Count(count);
        }

        cout << ans << endl;
    }

    return 0;
}
