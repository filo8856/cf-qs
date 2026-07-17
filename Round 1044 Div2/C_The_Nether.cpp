#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<pair<int, int>> v;
        for (i = 1; i <= n; i++)
        {
            cout << "? " << i << " " << n << " ";
            for (j = 1; j <= n; j++)
                cout << j << " ";
            cout << endl;
            cout.flush();
            int x;
            cin >> x;
            if (x == -1)
            {
                return 0;
            }
            v.push_back({i, x});
        }
        sort(v.begin(), v.end(), [](const pair<int, int> &a, const pair<int, int> &b)
             { return a.second < b.second; });
        vector<int> place(v[n - 1].second + 2);
        place[v[n - 1].second + 1] = n - 1;
        int c = 1;
        for (i = 0; i < n; i++)
        {
            if (v[i].second == c)
            {
                place[c] = i;
                c++;
            }
        }
        vector<int> ans;
        ans.push_back(v[n - 1].first);
        for (i = v[n - 1].second - 1; i >= 1; i--)
        {
            for (j = place[i]; j < place[i + 1]; j++)
            {
                cout << "? " << ans.back() << " " << 2 << " " << v[j].first << " " << ans.back() << endl;
                cout.flush();
                int x;
                cin >> x;
                if (x == 2)
                {
                    ans.push_back(v[j].first);
                    break;
                }
                else if (x == -1)
                {
                    return 0;
                }
            }
        }
        cout << "! " << ans.size() << " ";
        for (i = 0; i < ans.size(); i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
        cout.flush();
    }
    return 0;
}

// 1:3 2:1 3:3 4:2 5:4
// 2:1 4:2 3:3 1:3 5:4
// _ _ _ _ _ 
// 3 2 3 4