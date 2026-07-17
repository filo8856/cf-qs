#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int i, j, n, k, m;
    string s, t;
    cin >> s;
    cin >> t;
    if(t.size()<s.size())
    {
    cout<<"NO"<<endl;
    return 0;
    }
    else
    {
        int p=0;
        for(i=0;i<t.size();i++)
        {
            if(t[i]==s[p])
            p++;
            if(p==s.size())
            break;
        }
        if(p==s.size())
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}