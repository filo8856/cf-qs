#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int h[n] = {};
        int p[n];
        int k;
        int mx = 0, mxi = -1;

        for (int i = 0; i < n; i++)
        {
            cin >> k;
            h[i] = k;
            if (h[i] > mx)
            {
                mx = h[i];
            }
        }
        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }
        sort(h, h + n, [&p](int i, int j)
             { return p[i] < p[j];});
             
        for (int i = 0; i < n; i++)
        {
            cout<< h[i]<<" ";
        }
        cout<<endl;
        for (int i = n - 1; i > -1; i--)
        {
            if (h[i] == mx)
            {
                mxi = i;
                break;
            }
        }

        int count = m;
        int toggle = 1;
        int res[n] = {};
        for (int i = 0; i < mxi; i++)
        {
            h[i] -= count;
            if (h[i] < 0)
            {
                continue;
            }
            else
            {
                int tl = 0;
                while (h[i] > 0)
                {
                    m = m - p[i];
                    if (m <= 0)
                    {
                        tl = 1;
                        break;
                    }
                    h[i] = h[i] - m;
                    count = count + m;
                }

                if (tl == 1)
                {
                    if (mx - count <= 0)
                    {
                        cout << "YES" << "\n";
                        goto end;
                    }
                    else
                    {
                        cout << "NO" << endl;
                        goto end;
                    }
                }
                // cout<<i<<" "<<m<<endl;
            }
        }
        if (h[mxi] > 0)
        {
            cout << "NO" << endl;
            goto end;
        }
        else
        {
            cout << "YES" << endl;
            goto end;
        }

    end:
    }
    return 0;
}