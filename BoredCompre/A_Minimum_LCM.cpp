#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        if(!(n&1))
        {
            cout<<n/2<<" "<<n/2<<endl;
            continue;
        }
        int f=0;
        for(i=2;i<=sqrt(n);i++)
        {
            if(n%i==0)
            {
                f=max(i,n/i);
                break;
            }
        }
        if(i>sqrt(n))
        cout<<1<<" "<<n-1<<endl;
        else
        cout<<f<<" "<<(n-f)<<endl;
    }
    return 0;
}