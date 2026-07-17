#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    cin >>n;
    set<pair<float, float>> p;
    long long a[n+1];
    for(i=1;i<n+1;i++)
    {
        cin>>a[i];
    }
    for(i=1;i<n+1;i++)
    {
        for(j=i+1;j<=n;j++)
        {
            float m=(a[j]-a[i])/(j-i);
            p.insert({m,a[i]-((a[j]-a[i])/(j-i))*i});
        }
    }
    cout<<"size"<<p.size()<<endl;
    cout<<"total= "<<(n-1)*(n)/2<<endl;
    //cout<<n-(n-1)*(n)/2-p.size()-2<<endl;
    return 0;
}