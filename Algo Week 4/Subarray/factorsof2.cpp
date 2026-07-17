#include <bits/stdc++.h>
using namespace std;
int countPowerOfTwo(long long n) {
    if (n == 0) return 0;
    return __builtin_ctz(n);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++)
    {
        if(i&1)
        cout<<i<<" "<<pow(2,countPowerOfTwo(i+1))<<endl;
        else
        cout<<i<<" "<<pow(2,countPowerOfTwo(i))<<endl;
    }
    return 0;
}