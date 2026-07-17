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
        cin >> n;
        vector<int> a(n);
        map<int,int> m;
        int ma=0;
        for (i = 0; i <n; i++)
        {
            a[i]=i+1;
            cout<<a[i]<<". ";
            int c= pow(ceil(sqrtl(a[i])),2)-a[i];
            k=2*(sqrtl(c+a[i])); 
            //x=c+i(k)+i^2
            for(j=0;(j*j+j*k+c)<=200;j++)
            {
                int f=(j*j+j*k+c);
                m[f]++;
                ma=max(ma,m[f]);
                cout<<f<<" ";
            }
            cout<<endl;
        }
        cout<<ma<<endl;
    }
    return 0;
}