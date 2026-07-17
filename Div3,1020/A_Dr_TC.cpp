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
        cin>>s;
        int c=0;
        for(i=0;i<n;i++)
        {
            if(s[i]=='1')
            c++;
        }
        cout<<c*n+n-2*c<<endl;
    }
    return 0;
}