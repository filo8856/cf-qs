#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        int a,b;
        cin>>a>>b;
        if((a%2==0 && b%2==1) ||(a%2==1 && b%2==0 && (b/2)%2==1))
        {
            cout<<-1<<endl;
            continue;
        }
        if(a%2==1 && b%2==1)
        {
            cout<<a*b+1<<endl;
        }
        else
        {
            cout<<a*(b/2)+2<<endl;
        }   
    }
    return 0;
}