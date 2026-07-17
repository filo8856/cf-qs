#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,n,j;
    cin >> t;
    for(j=1;j<=t;j++)
    {
        n=j;
        vector <long long>a={n};
        long long g=0;
        for(i=n-1;i>0;i--)
        {
            if((i|a[g])==n)
            {
            a.push_back(i);
            g++;
            }
        }
        cout<<"\n"<<j<<". "<<g+1<<"\n";
        for(i=g;i>-1;i--)
        cout<<a[i]<<" ";
    }
    return 0;
}
/*
if(n=2^s)
k=1;a=n;
else if(ones = k-1)
k=k;
if k=3
a=  n-(2^k<n)  (2^k<n)  n
if k=k;

n-(2^k<n) (k-2 elements)     n
*/