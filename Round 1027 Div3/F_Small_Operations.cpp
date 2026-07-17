#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int, int> prime_factors(int n)
{
    unordered_map<int, int> factors = {};
    while (n % 2 == 0)
    {
        factors[2]++;
        n /= 2;
    }
    for (int i = 3; i * i <= n; i += 2)
    {
        while (n % i == 0)
        {
            factors[i]++;
            n /= i;
        }
    }
    if (n > 1)
    {
        factors[n]++;
    }

    return factors;
}
int getMinMultiplications(int n, int k) {
    if (n == 1) return 0;

    queue<pair<int, int>> q; // {current value, steps}
    unordered_set<int> visited;

    q.push({n, 0});
    visited.insert(n);

    while (!q.empty()) {
        auto [current, steps] = q.front();
        q.pop();

        for (int d = 2; d <= k; ++d) {
            if (current % d == 0) {
                int next = current / d;
                if (next == 1) return steps + 1;

                if (visited.find(next) == visited.end()) {
                    visited.insert(next);
                    q.push({next, steps + 1});
                }
            }
        }
    }

    return -1; // Not possible
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, x, y;
    string s;
    cin >> t;
    int fec=0;
    while (t--)
    {
        fec++;
        cin >> x >> y >> k;
        // if(fec==178)
        // {
        //     cout<<to_string(x)<<","<<to_string(y)<<","<<to_string(k)<<","<<endl;
        //     continue;
        // }
        if(k==1)
        {
           if(x==y)
           cout<<0<<endl;
           else
           cout<<-1<<endl;
           continue;
        }
        unordered_map<int, int> fx = prime_factors(x);
        unordered_map<int, int> f = prime_factors(y);
        for (const auto &pair : fx)
        {
            m = min(f[pair.first], pair.second);
            fx[pair.first] -= m;
            f[pair.first] -= m;
        }
        int maxNum = -1;
        int sy = 1, sx = 1;
        for (const auto &pair : f)
        {
            if (pair.second > 0 && pair.first > maxNum)
            {
                maxNum = pair.first;
            }
            if (pair.second > 0)
                sy *= pow(pair.first, pair.second);
        }
        if (maxNum > k)
        {
            cout << -1 << endl;
            continue;
        }
        maxNum = -1;

        for (const auto &pair : fx)
        {
            if (pair.second > 0 && pair.first > maxNum)
            {
                maxNum = pair.first;
            }
            if (pair.second > 0)
                sx *= pow(pair.first, pair.second);
        }
        if (maxNum > k)
        {
            cout << -1 << endl;
            continue;
        }
        cout<<getMinMultiplications(sx,k)+getMinMultiplications(sy,k)<<endl;
    }
    return 0;
}