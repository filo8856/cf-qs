#include <iostream>
#include <algorithm>
using namespace std;

int gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b);
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        int m, f;
        cin >> f;
        m = f;

        int r = 0;
        for (int i = 1; i < n; i++)
        {
            int x;
            cin >> x;
            m = min(m, x);

            if (r == 0)
                r = abs(x - f);
            else if (abs(x - f) != 0)
                r = gcd(r, abs(x - f));
        }
        if (r == 0)
            cout << -1 << endl;
        else
            cout << r << endl;
    }

    return 0;
}