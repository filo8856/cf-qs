#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, m, i, x, y;
    char d;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        map<long long, long long> a;
        while (n--)
        {
            long long f;
            cin >> f;
            if (a[f] == 0)
            a[f]++;
        }
        long long max=(a.rbegin()->first);
        map<long long, long long> b=a;
        while (m--)
        {
            a=b;
            cin >> d >> x >> y;
            auto low = a.lower_bound(x);
            auto high = a.upper_bound(y);
            if (d == '+')
            {
                for (auto it=low;it!=high;it++)
                {
                    if((it->second)==0)
                    continue;
                    else
                    {
                        b[(it->first) + 1]++;
                        if(max<(it->first)+1)
                        max=(it->first)+1;
                        b[(it->first)]--;
                        if(max==(it->first))
                        max=(it->first)-1;
                    }
                }
            }
            else
            {
                for (auto it=low;it!=high;it++)
                {
                    if((it->second)==0)
                    continue;
                    else
                    {
                        b[(it->first) - 1]++;
                        b[(it->first)]--;
                        if(max==(it->first))
                        max=(it->first)-1;
                    }
                }
            }
            cout<<max<<" ";
        }
        cout<<"\n";
    }
}