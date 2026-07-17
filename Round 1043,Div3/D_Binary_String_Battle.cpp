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
        cin >> n>>k;
        cin>>s;
        vector <int>v;
        int c=0;
        for(i=0;i<k;i++)
        {
            if(s[i]=='0')
            c++;
        }
        v.push_back(c);
        for(i=k;i<n;i++)
        {
            if(s[i]=='0')
            c++;
            if(s[i-k]=='0')
            c--;
            v.push_back(c);
        }
        for(i=0;i<v.size();i++)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}