#include <bits/stdc++.h>
using namespace std;

bool check(vector<long long> &d, int r, long long n, long long mid)
{
    set<long long> s;
    int c = 0;
    long long sum = 0;

    for(int i = 0; i < n; i++)
    {
        s.insert(d[i]);
        sum += d[i];

        if(sum * s.size() > mid)
        {
            c++;
            s.clear(); 
            sum = d[i];
            s.insert(d[i]);
        }
    }

    if((c + 1) > r)
        return false;
    else
        return true;
}

long long scrollRestoration(int N, int R, vector<long long> d) 
{
    long long n = N;
    long long ans = n*(1e4);
    long long l = 0, r = ans;

    while(l <= r)
    {
        long long mid = (l + r) / 2;

        if(check(d, R, n, mid))
        {
            ans = mid;
            r = mid - 1;
        }
        else
            l = mid + 1;
    }

    return ans;
}