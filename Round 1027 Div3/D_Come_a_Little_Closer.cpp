#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        int tx, ty;
        vector<pair<int, int>> x;
        vector<pair<int, int>> y;
        int a, b;
        for (int i = 0; i < n; i++)
        {
            cin >> a >> b;
            x.push_back({a, b});
            y.push_back({a, b});
        }
        if (n == 1)
        {
            cout << 1 << endl;
            continue;
        }
        else if (n == 2)
        {
            cout << 2 << endl;
            continue;
        }
        sort(x.begin(), x.end());
        sort(y.begin(), y.end(), [](const pair<int, int> &a, const pair<int, int> &b)
             { return a.second < b.second; });
        int mi = (x[n - 1].first - x[0].first + 1) * ((y[n - 1].second - y[0].second + 1));
        if (x[0].first < x[1].first)
        {
            if (x[0] != y[0] && x[0] != y[n - 1])
            {
                if ((x[n - 1].first - x[1].first + 1) * ((y[n - 1].second - y[0].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 1].first - x[1].first + 1),(y[n - 1].second - y[0].second + 1));
                else
                    mi = min(mi, (x[n - 1].first - x[1].first + 1) * ((y[n - 1].second - y[0].second + 1)));
            }
            else if (x[0] == y[0])
            {
                if ((x[n - 1].first - x[1].first + 1) * ((y[n - 1].second - y[1].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 1].first - x[1].first + 1),((y[n - 1].second - y[1].second + 1)));
                else
                    mi = min(mi, (x[n - 1].first - x[1].first + 1) * ((y[n - 1].second - y[1].second + 1)));
            }
            else
            {
                if ((x[n - 1].first - x[1].first + 1) * ((y[n - 2].second - y[0].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 1].first - x[1].first + 1),((y[n - 2].second - y[0].second + 1)));
                else
                    mi = min(mi, (x[n - 1].first - x[1].first + 1) * ((y[n - 2].second - y[0].second + 1)));
            }
        }
        if (x[n - 1].first > x[n - 2].first)
        {
            if (x[n - 1] != y[0] && x[n - 1] != y[n - 1])
            {
                if ((x[n - 2].first - x[0].first + 1) * ((y[n - 1].second - y[0].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 2].first - x[0].first + 1),((y[n - 1].second - y[0].second + 1)));
                else
                    mi = min(mi, (x[n - 2].first - x[0].first + 1) * ((y[n - 1].second - y[0].second + 1)));
            }
            else if (x[n - 1] == y[0])
            {
                if ((x[n - 2].first - x[0].first + 1) * ((y[n - 1].second - y[1].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 2].first - x[0].first + 1),((y[n - 1].second - y[1].second + 1)));
                else
                    mi = min(mi, (x[n - 2].first - x[0].first + 1) * ((y[n - 1].second - y[1].second + 1)));
            }
            else
            {
                if ((x[n - 2].first - x[0].first + 1) * ((y[n - 2].second - y[0].second + 1)) == n - 1)
                    mi = n-1+min((x[n - 2].first - x[0].first + 1),((y[n - 2].second - y[0].second + 1)));
                else
                    mi = min(mi, (x[n - 2].first - x[0].first + 1) * ((y[n - 2].second - y[0].second + 1)));
            }
        }
        if (y[0].second < y[1].second)
        {
            if (y[0] != x[0] && y[0] != x[n - 1])
            {
                if ((y[n - 1].second - y[1].second + 1) * ((x[n - 1].first - x[0].first + 1)) == n - 1)
                    mi = n-1+min((y[n - 1].second - y[1].second + 1),((x[n - 1].first - x[0].first + 1)));
                else
                    mi = min(mi, (y[n - 1].second - y[1].second + 1) * ((x[n - 1].first - x[0].first + 1)));
            }
            else if (y[0] == x[0])
            {
                if ((y[n - 1].second - y[1].second + 1) * ((x[n - 1].first - x[1].first + 1)) == n - 1)
                    mi = n-1+min((y[n - 1].second - y[1].second + 1),((x[n - 1].first - x[1].first + 1)));
                else
                    mi = min(mi, (y[n - 1].second - y[1].second + 1) * ((x[n - 1].first - x[1].first + 1)));
            }
            else
            {
                if ((y[n - 1].second - y[1].second + 1) * ((x[n - 2].first - x[0].first + 1)) == n - 1)
                    mi = n-1+min((y[n - 1].second - y[1].second + 1),((x[n - 2].first - x[0].first + 1)));
                else
                    mi = min(mi, (y[n - 1].second - y[1].second + 1) * ((x[n - 2].first - x[0].first + 1)));
            }
        }
        if (y[n - 1].second > y[n - 2].second)
        {
            if (y[n - 1] != x[0] && y[n - 1] != x[n - 1])
            {
                if ((y[n - 2].second - y[0].second + 1) * ((x[n - 1].first - x[0].first + 1)) == n - 1)
                    mi = n-1 +min((y[n - 2].second - y[0].second + 1),((x[n - 1].first - x[0].first + 1)));
                else
                    mi = min(mi, (y[n - 2].second - y[0].second + 1) * ((x[n - 1].first - x[0].first + 1)));
            }
            else if (y[n - 1] == x[0])
            {
                if ((y[n - 2].second - y[0].second + 1) * ((x[n - 1].first - x[1].first + 1)) == n - 1)
                    mi = n-1 + min((y[n - 2].second - y[0].second + 1) ,((x[n - 1].first - x[1].first + 1)));
                else
                    mi = min(mi, (y[n - 2].second - y[0].second + 1) * ((x[n - 1].first - x[1].first + 1)));
            }
            else
            {
                if ((y[n - 2].second - y[0].second + 1) * ((x[n - 2].first - x[0].first + 1)) == n - 1)
                    mi = n-1 +min((y[n - 2].second - y[0].second + 1),((x[n - 2].first - x[0].first + 1)));
                else
                    mi = min(mi, (y[n - 2].second - y[0].second + 1) * ((x[n - 2].first - x[0].first + 1)));
            }
        }
        cout<<mi<<endl;
    }
    return 0;
}