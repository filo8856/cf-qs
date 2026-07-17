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
        vector<int> a(n + 1);
        if (n % 2 == 0)
        {
            for (i = 1; i <= n; i++)
            {
                cout << "throw " << i << endl;
                cout.flush();
                int x;
                cin >> x;
                if (x == (n / 2))
                    a[i] = 2;
                else
                    a[i] = 1;
            }
        }
        else
        {
            unordered_map<int, bool> mp = {};
            for (i = 1; i <= n; i++)
            {
                mp[i] = true;
            }
            for (i = 1; i <= n; i++)
            {
                int even = 1;
                int odd = 1;
                while (mp[even * 2 + i])
                {
                    even++;
                }
                mp[even * 2 + i] = false;
                while (mp[odd + i])
                {
                    odd++;
                }
                mp[odd + i] = false;
                if (odd == even)
                {
                    mp[even * 2 + i] = true;
                    mp[odd + i] = true;
                    cout << "swap " << i << endl;
                    cout.flush();
                    
                }
                else
                {
                    cout << "throw " << i << endl;
                    cout.flush();
                    int x;
                    cin >> x;
                    if(x==even)
                    a[i]=2;
                    else
                    a[i]=1;
                }
            }
        }
        cout << "! ";
        for (i = 1; i <= n; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
        cout.flush();
    }
    return 0;
}