#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin >> t;
    while (t--)
    {
        long long r=0;
        long long q,s,k=0,g=1,sum=0,l=0,f=0;
        cin>>q;
        while(q--)
        {
            cin>>s;
            if(s==3)
            {
            cin>>k;
            r+=k*(g++);
            if(g==2)
            {
                f=k;
            }
            sum+=k;
            l=k;
            }
            else if(s==1)
            {
                r=r+sum-l*(g-1)+l;
                f=l;

            }
        }
    }
    return 0;
}