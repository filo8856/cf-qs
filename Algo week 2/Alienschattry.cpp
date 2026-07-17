#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,k,n,m,kp=0,dp=0,i;
    cin >> t;
    while (t--)
    {
        cin>>k>>n>>m;
        vector <long long>ka(n);
        vector<long long>d(m);
        vector<long long>r;
        for(i=0;i<n;i++)
        {
            cin>>ka[i];
        }
        for(i=0;i<m;i++)
        {
            cin>>d[i];
        }
        dp=0;kp=0;
        bool l=true;
        while(kp<n||dp<m)
        {
            bool kb=false;bool db=false;
            if(kp<n&&(ka[kp] == 0 || ka[kp] <=k))
            {
                kb=true;
            }
            if(dp<m&&(d[dp] == 0 || d[dp] <=k))
            {
                db=true;
            }
            if(db)
            {
                r.push_back(d[dp]);
                if(d[dp]==0)
                k++;
                dp++;
            }
            else if(kb)
            {
                r.push_back(ka[kp]);
                if(ka[kp]==0)
                k++;
                kp++;
            }
            else
            {
                cout<<"-1\n";
                l=false;    
                break;
            }
        }
        if(l)
        {
        for(i=0;i<r.size();i++)
        cout<<r[i]<<" ";
        cout<<"\n";
    }
    }
    return 0;
}