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
        vector <int> a(n);
        for (i = 0; i < n; i++) 
        cin >> a[i];
        vector <int>v;
        v.push_back(0);
        for (i = 0; i < n-1; i++) 
        {
            if(a[i]>=(2*a[i+1]))
            v.push_back(i);
        }
        v.push_back(n-1);
        int sum=0;
        for(i=1;i<v.size();i++)
        {
            if(i==1)
            {
                if(v[i]>=k)
                sum+=(v[i]-k+1);
            }
            else
            {
                if(v[i]-(v[i-1]+1)>=k)
                sum+=(v[i]-(v[i-1]+1)-k+1);
            }
            //cout<<v[i]<<" ";
        }
        cout<<sum<<endl;
    }
    return 0;
}