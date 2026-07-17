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
        int l1,b1,l2,b2,b3,l3;
        cin >>l1>>b1>>l2>>b2>>l3>>b3;
        if(((b1+b2+b3)==l1 && l1==l2 && l2==l3)|| (b1==b2 && b2==b3 && (l1+l2+l3)==b1)||(b1==b2 && (l1+l2)==l3 && (b1+b3)==l3)||(b1==b3 && (l1+l3)==l2 && (b1+b2)==l2)||(b2==b3 && (l2+l3)==l1 && (b2+b1)==l1)||(l2==l3 && l1+l2==b1 && (b2+b3)==b1)||(l2==l1 && l3+l2==b3 && (b2+b1)==b3)||(l1==l3 && l1+l2==b2 && (b1+b3)==b2))
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}
// (l2==l3 && l1+l2==b1 && (b2+b3)==b1)
// (l2==l1 && l3+l2==b3 && (b2+b1)==b3)
// (l1==l3 && l1+l2==b2 && (b1+b3)==b2)