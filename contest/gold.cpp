#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,i;
    string s;
    cin >> t;
    while (t--)
    {
        long long dot=0,dash=0;
        cin>>n;
        cin>>s;
        for(i=0;i<n;i++)
        {
            if(s[i]=='-')
            dot++;
            else if(s[i]=='_')
            dash++;
        }
        cout<<(dot/2)*(dot-dot/2)*(dash)<<"\n";
    }
    return 0;
}