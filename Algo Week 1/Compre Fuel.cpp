#include <bits/stdc++.h>
int main()
{
    using namespace std;
    int n,m;
    cin>>n>>m;
    int c[n]={};
    for(int i=0;i<n;i++)
    {
        cin>>c[i];
        if(c[i]%m==0)
        c[i]=c[i]/m;
        else
        c[i]=c[i]/m+1;
    }
    int max=*max_element(c , c + n);
    for(int i=n-1;i>-1;i--)
    {
        if(c[i]==max)
        {
            cout<<i+1;
            break;
        }
    }
}