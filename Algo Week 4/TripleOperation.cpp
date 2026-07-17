#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i, f, last, nor;
    cin >> t;
    while (t--)
    {
        nor = 0;
        cin >> n;
        vector<long long> s(n);
        vector<long long> b(n + 1);

        for (i = 0; i < n; i++)
            cin >> s[i];
        for (i = 0; i < n + 1; i++)
            cin >> b[i];
        f = b[n];
        last =*max_element(b.begin(),b.end());
        for (i = 0; i < n; i++)
        {
            if (((s[i] >= f && f >= b[i]) || (s[i] <= f && f <= b[i])) && last !=0)
            {
                last = 0;
            }
            else if (last != 0)
            {
                if (last > min(abs(s[i] - f), abs(b[i] - f)))
                    last = min(abs(s[i] - f), abs(b[i] - f));
            }
            nor += abs(s[i] - b[i]);
        }
        cout << nor + last+1<< "\n";
    }
    return 0;
}