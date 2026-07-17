#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, x;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n >> x;
        vector<int> a(n);
        int f = -1, l = -1;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if (f == -1 && a[i] == 1)
                f = i;
        }
        if (f == -1)
            cout << "YES" << endl;
        else
        {
            for (i = n-1; i >-1; i--)
            {
                if (l == -1 && a[i] == 1)
                    l = i;
            }
            if(l-f+1<=x)
            cout<<"YES"<<endl;
            else
            cout<<"NO"<<endl;
        }
    }
    return 0;
}