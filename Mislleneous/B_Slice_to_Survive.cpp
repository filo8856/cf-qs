#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    int f=0;
    while (t--)
    {
        f++;
        int m, a, b, c = 0;
        cin >> n >> m >> a >> b;
        s=to_string(n)+","+to_string(m)+","+to_string(a)+","+to_string(b);
        if(f==1516)
        {
        cout <<s<< endl;
        continue;
        }
        a = min(a, n - a + 1);
        b = min(b, m - b + 1);
        while (!(m == 1 && n == 1))
        {
            if (a * m <= b * n)
            {
                n = a;
            }
            else
            {
                m = b;
            }
            a = (n + 1) / 2;
            b = (m + 1) / 2;
            c++;
            cout << n << " " << m << " " << a << " " << b << " " << endl;
        }
        cout << c << endl;
    }
    return 0;
}
15
7
3
1

18
9
4
2
1
