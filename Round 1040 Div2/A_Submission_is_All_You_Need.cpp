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
        int c=0,sum=0;;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if(a[i]==0)
            c++;
            sum+=a[i];
        }
        cout<<sum+c<<endl;
    }
    return 0;
}