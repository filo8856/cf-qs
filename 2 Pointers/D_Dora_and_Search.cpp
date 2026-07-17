#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        unordered_map<int,int>f;
        for (i = 0; i < n; i++)
        {
            int x;
            cin >>x;
            f[x]=i+1;
        }
        if (n < 4)
        {
            cout << -1 << endl;
            continue;
        }
        int br=n,bl=1,r=n,l=1;
        while(l!=r)
        {
            if(f[l]==br)
            {
                br--;
                l++;
            }
            else if(f[l]==bl)
            {
                bl++;
                l++;
            }
            else if(f[r]==br)
            {
                br--;
                r--;
            }
            else if(f[r]==bl)
            {
                r--;
                bl++;
            }
            else
            {
                break;
            }
        }
        if(l==r)
        cout<<-1<<endl;
        else
        {
            if(f[l]<f[r])
            cout<<f[l]-1<<" "<<f[r]+1<<endl;
            else
            cout<<f[r]-1<<" "<<f[l]+1<<endl;
        }
    }
    return 0;
}