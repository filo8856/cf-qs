#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector <int> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int c=0,x=0;
        while(true)
        {
            vector<int> temp;
            int m=5000;
            int i1;
            bool why=true;
            int mi=5000;
            for(i=0;i<n;i++)
            {
                mi=min(mi,a[i]);
                for(j=i+1;j<n;j++)
                {
                    int l=gcd(a[i],a[j]);
                    if(m>l)
                    {
                        if(a[j]>a[i])
                        i1=j;
                        else
                        i1=i;
                        m=l;
                    }
                    else if (m==l)
                    {
                        if(a[i1]<a[j])
                        i1=j;
                    }
                }
            }
            int hell=0;
            for(i=0;i<n;i++)
            {
                if(mi!=gcd(a[i],m))
                why=false;
                if(mi==a[i])
                hell++;
            }
            if(why)
            {
                c+=(n-hell);
                break;
            }
            else
            {
            a[i1]=m;
            //cout<<"m "<<m<<endl;
            c++;
            }
        }
        cout<<c<<endl;
    }
    return 0;
}