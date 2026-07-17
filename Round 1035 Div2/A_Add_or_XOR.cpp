#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        int a,b,x,y;
        cin >> a>>b>>x>>y;
        if(a>b)
        {
            if(a%2==1 && a-1==b)
            cout<<y<<endl;
            else
            cout<<-1<<endl;
        }
        else
        {
            int diff=b-a;
            if(a%2==0)
            {
                if(y<x)
                {
                    cout<<((diff+1)/2) *y +(diff/2)*x<<endl;
                }
                else
                {
                    cout<<diff*x<<endl;
                }
            } 
            else
            {
                if(y<x)
                cout<<(diff/2)*y +((diff+1)/2)*x<<endl;
                else
                cout<<diff*x<<endl;
            }
        }
    }
    return 0;
}