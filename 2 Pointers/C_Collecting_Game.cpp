#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> a(n), b(n),v;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            b[i] = a[i];
        }
        sort(a.begin(), a.end());
        int s[n];
        s[0] = a[0];

        for (i = 1; i < n; i++)
        {
            s[i] = s[i - 1] + a[i];
            if(a[i]>s[i-1])
            v.push_back(i);
        }
        for (i = 0; i < n; i++)
        {
            int ind;
            if(upper_bound(a.begin(), a.end(), b[i])==a.end())
            ind =n-1;
            else
            ind=distance(a.begin(),upper_bound(a.begin(), a.end(), b[i]))-1;
            if(upper_bound(v.begin(),v.end(),ind)!=v.end())
            cout<<*upper_bound(v.begin(),v.end(),ind)-1<<" ";
            else
            cout<<n-1<<" ";

        }
        cout<<endl;
    }
    return 0;
}