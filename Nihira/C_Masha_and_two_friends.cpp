#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        int x1, x2, x3, x4, y1, y2, y3, y4, w, b;
        cin >> x1 >> y1 >> x2 >> y2;
        cin >> x3 >> y3 >> x4 >> y4;
        if (m % 2 == 1 && n % 2 == 1)
        {
            w = (m * n + 1) / 2;
            b = (m * n) / 2;
        }
        else
        {
            w = (m * n) / 2;
            b = (m * n) / 2;
        }
        if (abs(y2 - y1) % 2 == 0 && abs(x2 - x1) % 2 == 0)
        {
            if ((min(x1, x2) + min(y1, y2)) % 2 == 0)
            {
                w += ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1)) / 2;
                b -= ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1)) / 2;
            }
            else
            {
                w += ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1) + 1) / 2;
                b -= ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1) + 1) / 2;
            }
        }
        else
        {
            w += ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1)) / 2;
            b -= ((abs(x2 - x1) + 1) * (abs(y2 - y1) + 1)) / 2;
        }

        // black

        if (abs(y4 - y3) % 2 == 0 && abs(x4 - x3) % 2 == 0)
        {
            if (((min(x3, x4) + min(y3, y4)) % 2) == 0)
            {
                b += ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1) + 1) / 2;
                w -= ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1) + 1) / 2;
            }
            else
            {
                b += ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1)) / 2;
                w -= ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1)) / 2;
            }
        }
        else
        {
            b += ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1)) / 2;
            w -= ((abs(x4 - x3) + 1) * (abs(y4 - y3) + 1)) / 2;
        }

        //    //common
        int x[4] = {x1, x2, x3, x4};
        int y[4] = {y1, y2, y3, y4};
        sort(x, x + 4);
        sort(y, y + 4);
        // cout<<x[1]<<x[2]<<y[1]<<y[2]<<endl;
        if (max(x1, x3) <= min(x2, x4) && max(y1, y3) <= min(y2, y4))
        {
            int nx1 = x[1], nx2 = x[2], ny1 = y[1], ny2 = y[2];
            if (abs(ny2 - ny1) % 2 == 0 && abs(nx1 - nx2) % 2 == 0)
            {
                if ((min(nx2, nx1) + min(ny1, ny2)) % 2 == 0)
                {
                    b += ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)) / 2;
                    w -= ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)) / 2;
                }
                else
                {
                    b += ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)+1) / 2;
                    w -= ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)+1) / 2;
                }
            }
            else
            {
                b += ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)) / 2;
                w -= ((abs(nx1 - nx2) + 1) * (abs(ny2 - ny1) + 1)) / 2;
            }
        }
        cout << w << " " << b << endl;
    }
    return 0;
}