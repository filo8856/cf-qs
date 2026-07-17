#include <bits/stdc++.h>
using namespace std;

int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n;
    string s;
    cin >> t;
    while (t--)
    {
        int k;
        cin>>n>>k;
        map<int, int> f,e;
        for(i=0;i<n;i++)
        {
            int temp;
            cin>>temp;
            f[temp]++;
            if(k-temp>0)
            e[k-temp]++;
        }
        int a=0;
        for (auto x : f) {
            a+=min(x.second,e[x.first]);
        }
        cout<<a/2<<endl;
    }
    return 0;
}