#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,i;
    cin >> n;
    long long a[n]={};
    for(i=0;i<n;i++)
    cin>>a[i];
    for(i=0;i<n;i++)
    {
        if(i==0)
        cout<<"("<<a[i]<<","<<a[i]-a[i+1]<<") ";
        else if(i==n-1)
        cout<<"("<<a[i]<<","<<a[i]-a[i-1]<<") ";
        else
        cout<<"("<<a[i]<<", "<<a[i]-(a[i-1]+a[i+1])<<") ";
    }
    return 0;
}