#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n>>k;
        int a[n];
        int b[n];
        int neg=0,mint=k+1,maxt=-2;
        for(i=0;i<n;i++)
        {
            cin>>a[i];
            mint=min(mint,a[i]);maxt=max(maxt,a[i]);
        }
        bool bo =true,tr=false;
        int tar=-3;
        for(i=0;i<n;i++)
        {
            cin>>b[i];
            if(b[i]!=-1 && bo)
            {
                tar=a[i]+b[i];
                bo=false;
            }
            else if(b[i]==-1)
            neg++;
            else if(b[i]!=-1 && !bo)
            {
                if(tar!=a[i]+b[i])
                {
                tr=true;
                }
            }
        }
        if(neg==n)
        cout<<k+mint-maxt+1<<endl;
        else if(tr||tar>mint+k||maxt>tar)
        cout<<0<<endl;
        else
        cout<<1<<endl;
    }
    return 0;
}