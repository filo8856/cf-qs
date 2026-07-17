#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,i;
    cin >> t;
    while (t--)
    {
        cin>>n;
        long long a[n];
        for(i=0;i<n;i++) cin>>a[i];
        long long x=0,c=0,inmax=0;
        for(i=0;i<n;i++)
        {
            for(long long j=i+1;j<n;j++)
            {
                if(a[i]>a[j])
                c++;
            }
            if(x<=c)
            {
            x=c;
            inmax=i;
            }
            c=0;
        }
        c=0;
        long long min=0;
        x=0;
        for(i=inmax+1;i<n;i++)
        {
            if(a[inmax]<a[i])
                c++;
            if(a[inmax]>a[i])
            {
                c--;
                if(c<min)
                {
                min=c;
                x=i+1;
                }
            }
        }
        if(inmax==n-1)
        cout<<(n+1)/2<<" "<<(n+1)/2<<"\n";
        else
        cout<<inmax+1<<" "<<x<<"\n";
    }
    return 0;
}