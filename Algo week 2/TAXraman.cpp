#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t,a,b,r;
    long double n;
    cin >> t;
    for (long long i = 1; i <=t; i++)
    {
        cin>>n;
        a=sqrt(n);
        b=(sqrtl(1+4*n)-1)/2;
        if(a*a+a>=n)
        r=a*2-1;
        if(a*a==n)
        r=a*2-2;
        if(b*b+b+1+b>=n)
        r=b*2;
        if(b*b+b==n)
        r=b*2-1;
        cout<<r<<"\n";
    }
    return 0;
}