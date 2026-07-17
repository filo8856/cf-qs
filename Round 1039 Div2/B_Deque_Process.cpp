#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        int l = 0, r = n - 1;
        int g = n;
        for (i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                if (a[l] < a[r])
                {
                    cout << "L";
                    l++;
                }
                else
                {
                    cout << "R";
                    r--;
                }
            }
            else
            {
                if (a[l] > a[r])
                {
                    cout << "L";
                    l++;
                }
                else
                {
                    cout << "R";
                    r--;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}