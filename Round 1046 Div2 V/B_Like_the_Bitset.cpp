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
        cin >> n >> k;
        cin >> s;
        int ma = 0;
        int c = 0;
        for (i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                c++;
            }
            else
            {
                ma = max(c, ma);
                c = 0;
            }
        }
        if (s[i] == '1')
        {
            c++;
        }
        else
        {
            ma = max(c, ma);
            c = 0;
        }

        if(ma>=k)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
            vector<int> a;
            vector <int> ans(n);
            for(i=n;i>=1;i--)
            {
                a.push_back(i);
            }
            for(i=0;i<n;i++)
            {
                if(s[i]=='1')
                {
                    ans[i]=a.back();
                    a.pop_back();
                }
            }
            for(i=0;i<n;i++)
            {
                if(s[i]=='0')
                {
                    ans[i]=a.back();
                    a.pop_back();
                }
            }
            for(i=0;i<n;i++)
            {
                cout<<ans[i]<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}