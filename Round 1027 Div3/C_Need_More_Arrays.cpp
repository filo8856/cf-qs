#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k,m;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        int a[n];
        vector <int> b;
        cin>>a[0];
        b.push_back(a[0]);
        for(i=1;i<n;i++)
        {
            cin>>a[i];
            if(a[i-1]!=a[i])
            b.push_back(a[i]);
        }
        int c=1,sum=0;
        for(i=1;i<b.size();i++)
        {
            if(b[i]==b[i-1]+1)
            c++;
            else
            {
                sum+=(c+1)/2;
                c=1;
            }
        }
        sum+=(c+1)/2;
        cout<<sum<<endl;
    }
    return 0;
}