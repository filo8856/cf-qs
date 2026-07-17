#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin >> t;
    while (t--)
    {
        long long n,m,l,r,diff;
        cin>>n>>m>>l>>r;
        diff=n-m;
        while(diff--)
        {
            if(l<0)
            l++;
            else
            r--;
        }
        cout<<l<<" "<<r<<endl;
    }
    return 0;
}