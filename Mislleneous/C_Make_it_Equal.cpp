#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    cin >> T;
    while (T--)
    {
        cin >> n >> k;
        vector<int> a(n);
        unordered_map<int, int> s;
        map<int, int> t;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            s[x]++;
        }
        for (i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            t[x]++;
        }
        bool b=true;
        for (const auto &[key, val] : t)
        {
            if(key>=k)
            {
                if()
                if(val!=s[key])
                {
                    if(s[key]>val)
                    {
                        s[key+k]+=(s[key]-val);
                        s[key]-=(s[key]-val);
                    }
                    else if(s[key]<val)
                    {
                        if()
                    }
                }
            }
            else
            {
                if(s[key]!=val)
                {
                    if(s[key]>val)
                    {
                        s[key+k]+=(s[key]-val);
                        s[key]-=(s[key]-val);
                    }
                    else
                    {
                        s[key+k]-=(s[key]-val);
                        if(s[key+k]<0)
                        {
                            b=false;
                            break;
                        }
                        s[key]+=(s[key]-val);
                    }
                }
            }
        }
        if(!b)
        {
            cout<<"NO"<<endl;
            continue;
        }
        for (const auto &[key, val] : t)
        {
            if (val != s[key])
            {
                b=false;
                break;
            }
        }
        cout<<(b?"YES":"NO")<<endl;
    }
    return 0;
}