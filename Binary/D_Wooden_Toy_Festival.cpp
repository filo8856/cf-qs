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
        vector<int> a;
        unordered_map<int, int> mp = {};
        for (i = 0; i < n; i++)
        {
            int f;
            cin >> f;
            if (mp[f] == 0)
            {
                a.push_back(f);
                mp[f]++;
            }
        }
        n = a.size();
        sort(a.begin(), a.end());
        if (n <= 3)
        {
            cout << 0 << endl;
            continue;
        }
        int d=a[n-1]-a[1];
        i=0;
        int mi=1e10;
        while(a[i]-a[0]<=(d+1)/2 && i!=(n-2))
        {
            int l=i+1;
            int r=n-1;
            while(r>=l)
            {
                int mid=(l+r)/2;
                mi=min(mi,max({a[i]-a[0],a[n-1]-a[mid+1],a[mid]-a[i+1]}));
                if(a[n-1]-a[mid+1]>a[mid]-a[i+1])
                {
                    l=mid+1;
                }
                else if(a[n-1]-a[mid+1]<a[mid]-a[i+1])
                r=mid-1;
                else
                break;
            }
            i++;
        }
        cout<<(mi+1)/2<<endl;
    }
    return 0;
}