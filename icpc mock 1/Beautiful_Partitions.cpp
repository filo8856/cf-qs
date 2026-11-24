#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--)
    {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for (auto &x : a)
            cin >> x;

        // Prefix sums
        vector<int> pref(n + 1, 0);

        for (int i = 1; i <= n; i++)
            pref[i] = pref[i - 1] + a[i - 1];

        int total = pref[n];

        // We need K-1 internal cuts.
        if (total <= 0)
        {
            cout << "NO\n";
            continue;
        }

        // tailValue[len] = minimum possible ending value
        // of an increasing subsequence of length len+1.
        vector<int> tailValue;
        vector<int> tailIndex;

        // parent[i] = previous prefix index in the LIS
        vector<int> parent(n + 1, -1);

        for (int i = 1; i < n; i++)
        {
            // Prefix must be strictly between 0 and total,
            // otherwise it cannot be an internal cut.
            if (pref[i] <= 0 || pref[i] >= total)
                continue;

            // Strictly increasing LIS:
            // lower_bound gives first value >= pref[i].
            int pos = lower_bound(
                tailValue.begin(),
                tailValue.end(),
                pref[i]
            ) - tailValue.begin();

            if (pos > 0)
                parent[i] = tailIndex[pos - 1];

            if (pos == (int)tailValue.size())
            {
                tailValue.push_back(pref[i]);
                tailIndex.push_back(i);
            }
            else
            {
                tailValue[pos] = pref[i];
                tailIndex[pos] = i;
            }
        }

        // Need at least K-1 cuts.
        if ((int)tailValue.size() < k - 1)
        {
            cout << "NO\n";
            continue;
        }

        // Reconstruct an LIS.
        vector<int> cuts;

        int cur = tailIndex[k - 2];

        while (cur != -1)
        {
            cuts.push_back(cur);
            cur = parent[cur];
        }

        reverse(cuts.begin(), cuts.end());

        // We only need K-1 cuts.
        // Since the LIS may be longer, take the first K-1.
        if ((int)cuts.size() > k - 1)
            cuts.resize(k - 1);

        cout << "YES\n";

        int prev = 0;

        for (int cut : cuts)
        {
            cout << cut - prev << ' ';
            prev = cut;
        }

        cout << n - prev << '\n';
    }

    return 0;
}