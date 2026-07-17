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
        cin >> n >> m;
        vector<int> a(n),v;
        int d = 0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            int di=(ceil(log10l(a[i] + 1)));
            d += di;
            int mi=0;
            for(j=1;j<di;j++)
            {
                if((a[i]%((int)pow(10,j)))==0)
                mi+=1;
                else
                break;
            }
            v.push_back(mi);
        }
        if(d<m)
        {
            cout<<"Anna"<<endl;
            continue;
        }
        sort(v.begin(),v.end(),greater<int>());
        for(i=0;i<v.size();i+=2)
        {
            d-=(v[i]);
        }
        if(d>=(m+1))
        cout<<"Sasha"<<endl;
        else
        cout<<"Anna"<<endl;
    }
    return 0;
}