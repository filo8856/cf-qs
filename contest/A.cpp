#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,k,p;
    cin >> t;
    while (t--)
    {
        cin>>n>>k>>p;
        if(k==0)
        {
            cout<<0<<"\n";
        }
        else if(k<0)
        {
            if(k<n*(-p))
            {
            cout<<-1<<"\n";
            }
            else
            {
                if(-k%p==0)
                {
                    cout<<-k/p<<"\n";
                }
                else
                cout<<-k/p+1<<"\n";
            }
        }
        else
        {
            if(k>n*p)
            {
            cout<<-1<<"\n";
            }
            else
            {
                if(k%p==0)
                {
                    cout<<k/p<<"\n";
                }
                else
                cout<<k/p+1<<"\n";
            }
        }
    }
    return 0;
}