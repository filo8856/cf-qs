#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    cin >> T;
    while (T--)
    {
        int s;
        cin >> n >> s;
        vector<int> a(n);
        vector <int>p(3);
        int sum=0;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            p[a[i]]++;
            sum+=a[i];
        }
        if(sum>s)
        {
            for(i=0;i<n;i++) cout<<a[i]<<" ";
            cout<<endl;
            continue;
        }
        if((s-sum)%2==0 || (s-sum)%3==0 || (s-sum)%3==2)
        {
            cout<<-1<<endl;
            continue;
        }
        if((s-sum)==1)
        {
            for(i=0;i<p[1];i++)
            {
                cout<<1<<" ";
            }
            for(i=0;i<p[2];i++)
            {
                cout<<2<<" ";
            }
            for(i=0;i<p[0];i++)
            {
                cout<<0<<" ";
            }
            cout<<endl;
        }
        else
        cout<<-1<<endl;
    }
    return 0;
}