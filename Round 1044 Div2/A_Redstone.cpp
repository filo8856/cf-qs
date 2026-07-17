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
        vector<int> a(n);
        bool flag = false;
        unordered_map<int, int> m = {};
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            m[a[i]]++;
            if (m[a[i]] == 2)
                flag = true;
        }
        if(flag)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}