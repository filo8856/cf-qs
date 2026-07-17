#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        int a[n];
        for(i=0;i<n;i++)cin>>a[i];
        sort(a,a+n);
        int one=a[0],two=0;
        for(i=1;i<n;i++)
        {
            if(a[i]%one!=0)
            {
                two=a[i];
                break;
            }
        }
        int ind=i;
        if(!two)
        {
            cout<<"Yes"<<endl;
            continue;
        }
        for(i=ind+1;i<n;i++)
        {
            if((a[i]%one!=0 && a[i]%two!=0))
            break;
        }
        if(i==n)
        cout<<"Yes"<<endl;
        else
        cout<<"No"<<endl;
    }
    return 0;
}