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
        cin >> n;
        vector<pair<int, int>> x(n);
        for (i = 0; i < n; i++) 
        {
            int f;
            cin >> f;
            x[i].first=f;
        }
        int ma=0,ind;
        for (i = 0; i < n; i++) 
        {
            int f;
            cin >> f;
            x[i].second=f;
            ma=max(ma,f);
        }
        vector<pair<int,int>>yem;
        sort(x.begin(),x.end());
        int j=0;
        yem.push_back(x[0]);
        for(i=1;i<n;i++)
        {
            if(x[i].first!=yem[j].first)
            {
                yem.push_back(x[i]);
                j++;
            }
            else
            {
                if(x[i].second>yem[j].second)
                yem[j].second=x[i].second;
            }
        }
        int c=0;
        n=yem.size();
        for(i=n-1;i>-1;i--)
        {
            if(ma==yem[i].second)
            {
                c++;
            }
        }
        c=(c+1)/2;
        for(i=n-1;i>-1;i--)
        {
            if(ma==yem[i].second)
            {
                c--;
                if(!c)
                {
                ind=i;
                break;
                }
            }
        }
        int r=0,l=0;
        int indr=ind,indl=ind;
        for(i=ind+1;i<n;i++)
        {
            if(r<yem[i].second+abs(yem[ind].first-yem[i].first))
            {
            r=max(r,yem[i].second+abs(yem[ind].first-yem[i].first));
            indr=i;
            }
        }
        for(i=0;i<ind;i++)
        {
            if(l<yem[i].second+abs(yem[ind].first-yem[i].first))
            {
            l=max(l,yem[i].second+abs(yem[ind].first-yem[i].first));
            indl=i;
            }
        }
        long double def;
        if(r>l)
        {
            def=((ind+1)<n)?(((double)(r-max(l,ma)))/2+yem[ind].first):(yem[ind].first);
        }
        else
        def=((ind)!=0)?(yem[ind].first-((double)(l-max(r,ma)))/2):(yem[ind].first);
        long double fr=0,f=0;
        for(i=0;i<n;i++)
        {
            fr=max(fr,(long double)(yem[i].second+abs(yem[i].first-def)));
            f=max(f,(long double)(yem[i].second+abs(yem[i].first-yem[ind].first)));
        }
        if(fr>f)
        {
            cout<<setprecision(9)<<yem[ind].first<<endl;
        }
        else
        cout<<setprecision(9)<<def<<endl;
    }
    return 0;
}