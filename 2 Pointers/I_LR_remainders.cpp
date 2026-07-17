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
        cin >> n>>m;
        int a[n];
        vector<int> v;
        int p = 1;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        cin >> s;
        int r = n - 1, l = 0;
        for (i = 0; i < n - 1; i++)
        {
            if (s[i] == 'L')
            {
                l++;
            }
            else
                r--;
        }
        p = a[l] % m;
        v.push_back(p);
        for (i = n - 2; i >= 0; i--)
        {
            if (s[i] == 'L')
            {
                l--;
                p=(p*a[l]%m)%m;
                v.push_back(p);
            }
            else
            {
                r++;
                p=(p*a[r]%m)%m;
                v.push_back(p);
            }
        }
        for(i=n-1;i>-1;i--)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}