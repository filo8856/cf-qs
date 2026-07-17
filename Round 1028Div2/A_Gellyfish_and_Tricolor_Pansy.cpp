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
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(c>=min(b,d)&& a>=min(b,d) )
        cout<<"Gellyfish"<<endl;
        else
        cout<<"Flower"<<endl;
    }
    return 0;
}