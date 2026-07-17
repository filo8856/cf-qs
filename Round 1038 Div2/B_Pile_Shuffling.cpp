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
        cin>>n;
        int count=0;
        while(n--)
        {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        //want 0 give 1
        if(c>=a && b>=d)
        {
            if(b!=d)
            count+=(a+(b-d));
        }
        else if(a>=c && d>=b) //give 0 want 1
        {
            count+=(a-c);
        }
        else if(a>=c && b>=d) //give 0 give 1
        {
            count+=(a-c);
            if(b!=d)
            count+=(c+(b-d));
        }
    }
        cout<<count<<endl;
    }
    return 0;
}