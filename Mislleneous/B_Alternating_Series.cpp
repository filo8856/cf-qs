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
        for (i = 0; i < n-1; i++)
        {
            cout<<((i%2==0?-1:3))<<" ";
        }
        cout<<((i%2==0?-1:2));
        cout<<endl;
    }
    return 0;
}
