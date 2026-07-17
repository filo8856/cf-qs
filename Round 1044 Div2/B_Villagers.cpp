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
        int mi=1e9;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            mi=min(mi,a[i]);
        }
        if(n%2==1)
        {
            a.push_back(mi);
            n++;
        }
        sort(a.begin(),a.end());
        int sum=0;
        for(i=0;i<n;i++)
        {
            if(i%2==1)
            sum+=a[i];
        }
        cout<<sum<<endl;
    }
    return 0;
}