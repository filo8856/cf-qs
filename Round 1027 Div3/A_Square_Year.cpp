#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k,m;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>s;
        if(sqrt(stoi(s))==(int)sqrt(stoi(s)) && stoi(s)>=0)
        cout<<0<<" "<<sqrt(stoi(s))<<endl;
        else
        cout<<-1<<endl;
    }
    return 0;
}