#include <iostream>
#include <string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i;
    cin >> t;
    while (t--)
    {
        long long x = 0;
        cin >> n;
        string k;
        string h(n + 1, '0');
        cin >> k;
        for (i = 0; i <n / 2; i++)
        {
            if (k[i] != k[n - i - 1])
                x++;
        }
        if (!(n & 1)) // even
        {
            for (i = x; i <=n/2; i += 2)
            {
                h[i] = '1';
                h[n-i]='1';
            }
        }
        else
        {
            for (i = x; i <=n/2; i ++)
            {
                h[i] = '1';
                h[n-i]='1';
            }
        }
        cout<<h<<"\n";
    }
    return 0;
}