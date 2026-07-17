#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        int a[n];
        unordered_map<int, int> f;
        for(i=0;i<n;i++)
        {
            cin>>a[i];
            f[a[i]]++;
        }
        if(a[0]!=n)
        {
            cout<<"NO"<<endl;
            continue;
        }
        int s=0;
        bool b=false;
        for(i=n;i>=1;i--)
        {
            s+=f[i];
            if(a[i-1]!=s)
            {
                cout<<"NO"<<endl;
                b=true;break;
            }
        }
        if(!b)
        cout<<"YES"<<endl;
    }
    return 0;
}