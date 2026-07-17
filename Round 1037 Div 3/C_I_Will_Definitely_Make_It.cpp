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
        vector <int> a;
        vector <int>p(n);
        int tow=0;
        for (i = 0; i < n; i++)
        {
            cin>>p[i];
            if((k-1)==i)
            tow=p[i];
        }
        k=tow;
        for (i = 0; i < n; i++)
        {
            int f;
            f=p[i];
            if(f>=k)
            a.push_back(f);
        }
        if(a.size()==1)
        {
            cout<<"YES"<<endl;
            continue;
        }
        sort(a.begin(),a.end());
        n=a.size();
        int ti=1;
        bool b=true;
        // for(i=0;i<n;i++)
        // {
        //     cout<<a[i]<<" ";
        // }
        // cout<<endl;
        for(i=0;i<n-1;i++)
        {
            if((a[i+1]-a[i])>(a[i]-ti+1))
            {
                cout<<"NO"<<endl;
                b=false;
                break;
            }
            else
            ti+=(a[i+1]-a[i]);
        }
        if(b)
        cout<<"YES"<<endl;
    }
    return 0;
}