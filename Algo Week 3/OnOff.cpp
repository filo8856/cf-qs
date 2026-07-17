#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,m,n;
    cin >> t;
    while (t--)
    {
        cin>>m;
        n=ceil(((double long)sqrtl(1+4*m)-1)/2)+m;
        cout<<n<<"\n";
    }
    return 0;
}