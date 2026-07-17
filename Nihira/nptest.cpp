#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int a[n];
    vector<int> v;
    vector<int> fin;
    for (int i = 0; i < n; i++)
    {
        int k;
        cin >> k;
        v.push_back(k);
    }
    set<int> s(v.begin(), v.end());
    if (s.size() > 3)
    {
        cout << "-1";
    }
    for (int i : s)
    {
        fin.push_back(i);
    }
    if (fin.size() == 3 && fin[1] - fin[0] == fin[2] - fin[1])
    {
        cout << fin[2] - fin[1];
        return 0;
    }
    else if(fin.size() == 3)
        {
            cout << "-1";
            return 0;
        }

    else if (fin.size() == 2)
    {
        if ((fin[1] - fin[0]) % 2 == 0)
        {
            cout << (fin[1] - fin[0]) / 2;
            return 0;
        }
        else
        {
            cout << fin[1] - fin[0];
            return 0;
        }
    }
    else if (fin.size() == 1)
    {
        cout << "0";
    }

    return 0;
}