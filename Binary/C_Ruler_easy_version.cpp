#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m;
    string s;
    cin >> t;
    while (t--)
    {
        int l=2,r=999,mid;
        while(r>=l)
        {
            mid=(r+l)/2;
            cout<<"? "<<mid-1<<" "<<mid<<endl;
            cout.flush();
            int c;
            cin>>c;
            if(c==(mid-1)*mid)
            {
                l=mid+1;
            }
            else if(c==(mid+1)*mid)
            {
                r=mid-1;
            }
            else if(c==(mid+1)*(mid-1))
            {
                cout<<"! "<<mid<<endl;
                cout.flush();
                break;
            }
        }
    }
    return 0;
}