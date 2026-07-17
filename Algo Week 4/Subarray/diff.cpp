#include <bits/stdc++.h>
using namespace std;
int c(long long n) {
    if (n == 0) return 0;
    return pow(2,__builtin_ctz(n));
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b;
    cin>>a>>b;
    int t=1000;
    long long max=0;
    for (long long j = a; j <= b; j++)
    {
        long long temp=j^0;
        cout<<j<<": ";
        max=0;
        for (long long i =c(j); i<=100; i+=c(j))
        {
            cout <<(-temp+(j ^ i))<< " ";
            if(abs(-temp+(j ^ i))>max)
            max=abs(-temp+(j ^ i));
            temp=(j^i);
            if(max>=33554432)
            break;
        }
        cout<<endl;
    }
    return 0;
}