#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> n;
    vector <int> a(n);
    int sum=0;
    int mi=LONG_LONG_MAX,mx=0;
    unordered_map<int,int>mp;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        mp[a[i]]++;
        mi=min(mi,a[i]);
        mx=max(mx,a[i]);
    }
    if(mp.size()==1)
    cout<<0<<endl;
    else if (mp.size()==2)
    {
        if((mx-mi)%2==0)
    cout<<(mx-mi)/2<<endl;
    else
    cout<<mx-mi<<endl;
    }
    else if (mp.size()==3)
    {
        if((mx-mi)%2==0 && mp[(mx+mi)/2]>0)
        cout<<(mx-mi)/2<<endl;
        else 
        cout<<-1<<endl;
    }
    else
    cout<<-1<<endl;
    return 0;
}