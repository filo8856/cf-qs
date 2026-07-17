#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long t, n, m, s;
    cin >> t;
    while(t--)
    {
        s=0;
        cin >> n >> m;
        vector<long long> a(n);
        vector<long long> b(m);
        for (long long j = 0; j < n; j++)
        {
            cin >> a[j];
        }
        sort(a.begin(),a.end());
        for (long long g = 0; g < m; g++)
        {
            cin >> b[g];
        }
        sort(b.begin(),b.end());
        for (long long j = 0; j < n; j++)
        {
            vector<long long> c(2);
            long long g=0;
            for (long long i = 0; i<2;i++) 
            {
                c[i] = abs(b[g] - a[j]);
                g+=b.size()-1;
            }
            long long temp=max(c[0],c[1]);
            s += temp;
            if(c[0]==c[1] || c[1]>c[0])
            b.pop_back();
            else
            b.erase(b.begin());
            b.shrink_to_fit();
        }
        cout<<s<<"\n";
    }
    return 0;
}
