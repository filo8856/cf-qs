#include <bits/stdc++.h>
using namespace std;
long long nCr(long n,int c)
{
    if(c==3)
    return (n*(n-1)*(n-2)/6);
    else if(c==2)
    return (n*(n-1)/2);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long t, n, i;
    cin >> t;
    while (t--)
    {
        int c = 0;
        cin >> n;
        map<long long, long> f; 
        for (i = 0; i < n; i++)
        {
            long long a;
            cin >> a;
            f[a]++;
        }

        long long prefix_sum = 0; 
        
        for (auto &pair : f)
        {
            if (pair.second >= 2)
            c += nCr(pair.second, 3)+nCr(pair.second,2)*prefix_sum;
            prefix_sum += pair.second;
        }

        cout << c << "\n";
    }
    return 0;
}
