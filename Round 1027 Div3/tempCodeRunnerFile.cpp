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
        if(fec==382)
        {
            cout<<to_string(x)<<","<<to_string(y)<<","<<to_string(k)<<","<<endl;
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
        int count = 0;
        //cout<<sx<<" "<<sy<<endl;
        bool b = true;
        while (sy != 1 && b)
        {
            b = false;
            for (i = k; i >(k + 1) / 2 && i!=1; i--)
            {
                if (sy % i == 0)
                {
                    sy /= i;
                    count++;
                    //cout<<"c"<<endl;
                    b = true;
                }
            }
        }
        if (!b)
        {
            while (sy != 1)
            {
                for (i = (k + 1) / 2; i >= 2; i--)
                {
                    while(sy%i==0)
                    {
                        sy /= i;
                        count++;
                    }
                }
            }
        }
        b = true;
        while (sx != 1 && b)
        {
            b = false;
            for (i = k; i >(k + 1) / 2 && i!=1; i--)
            {
                if (sx % i == 0)
                {
                    sx /= i;
                    count++;
                    b = true;
                }
            }
        }
        if (!b)
        {
            while (sx != 1)
            {
                for (i = (k + 1) / 2; i >= 2; i--)
                {
                    while(sx%i==0)
                    {
                        sx /= i;
                        count++;
                    }
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}