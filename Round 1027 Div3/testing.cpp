#include <bits/stdc++.h>
using namespace std;
#define int long long
int cm(int val, int k)
{
    unordered_set<int> factors;
    for (int i = k; i > (k + 1) / 2 && i > 1; --i)
    {
        factors.insert(i);
    }
    int count = 0;
    while (factors.size() != 0)
    {
        for (auto it = factors.begin(); it != factors.end();)
        {
            if (val % *it == 0)
            {
                val /= *it;
                cout<<"v "<<val<<endl;
                count++;
                ++it;
            }
            else
            {
                it = factors.erase(it);
            }
        }
    }
    if (val != 1)
    {
        for (int i = (k + 1) / 2; i >= 2; --i)
        {
            while (val % i == 0)
            {
                val /= i;
                count++;
            }
        }
    }

    return count; // -1 if impossible
}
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
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, x, y;
    string s;
    cin >> t;
    int fec = 0;
    while (t--)
    {
        fec++;
        cin >> x >> y >> k;
        // if(fec==382)
        // {
        //     cout<<to_string(x)<<","<<to_string(y)<<","<<to_string(k)<<","<<endl;
        //     continue;
        // }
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
        int count = 0;
        // cout<<sx<<" "<<sy<<endl;

        cout << cm(sx, k) + cm(sy, k) << endl;
    }
    return 0;
}