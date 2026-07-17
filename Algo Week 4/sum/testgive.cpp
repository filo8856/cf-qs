#include <bits/stdc++.h>
using namespace std;
long long give(long long n)
{
    if(n==1)
    return 0;
    else
    {
        if((n&1))
        return (2*give(n-1));
        else 
        return (2*give(n-1)+1);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin>>t;
    cout<<give(t);
    return 0;
}