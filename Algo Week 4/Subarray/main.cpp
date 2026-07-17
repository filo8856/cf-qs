#include <bits/stdc++.h>
using namespace std;
long long c(long long n) {
    if (n == 0) return 0;
    return pow(2,__builtin_ctz(n));
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,p,q;
    cin >> t;   
    while (t--)
    {
        cin>>p>>q;
        cout<<c(abs(p-q))<<"\n";
    }
    return 0;
}