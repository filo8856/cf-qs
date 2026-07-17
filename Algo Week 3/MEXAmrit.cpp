#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t, n, x, i;
    cin >> t;
    while (t--)
    {
        cin >> n >> x;
        bool b=false;
        map<long long, long long> a;
        for (i = 0; i < n; i++)
        {
            long long f;
            cin >> f;
            a[f]++;
        }
        for (i = 0; i <x;i++)
        {
            if (a[i] == 0)
            {
                cout << i << "\n";
                b=true;
                break;
            }
        }
        if(b)
        continue;
        for (i = x; i <n+1;i++)
        {
            if(a[i]==1)
            continue;
            if(a[i]==0)
            {
                a[i%x]--;
                if(a[i%x]==0)
                {
                    cout<<i<<"\n";
                    break;
                }
            }
            else if(a[i]>1)
            {
                a[i%x]+=(a[i]-1);
            }
        }
    }
}