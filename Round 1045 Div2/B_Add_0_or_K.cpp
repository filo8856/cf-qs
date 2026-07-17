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
        cin >> n>>k;
        vector <int> a(n);
        for (i = 0; i < n; i++) cin >> a[i];
        int tar=k+1;
        for(i=0;i<n;i++)
        {
            cout<<(a[i]%(k+1))*k +a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}