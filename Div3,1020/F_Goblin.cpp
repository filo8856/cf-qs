#include <bits/stdc++.h>
using namespace std;
int main()
{
    #define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        cin >> s;
        int f=n;
        vector <int> a;
        for(i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                f=i;
                break;
            }
        }
        if(i==n)
        {
            cout<<1<<endl;
            continue;
        }
        int d[2]={};
        int p=0;
        for(i=f;i<n;i++)
        {
            if(f==i)
            {
            d[0]=i;
            d[1]=n-1-i;
            if(f>=1)
            d[0]++;
            continue;
            }
            if(p==0 && s[i]=='1')
            {
                a.push_back(d[0]);
                d[0]=0;
                d[1]++;
                p=1;
            }
            else if(p==1 && s[i]=='1')
            {
                a.push_back(d[1]);
                d[1]=1;
            }
            else if(p==1 && s[i]=='0')
            {
                d[0]=d[1]+i;
                d[1]=n-i-1;
                p=0;
            }
            else    
            {
                d[0]+=i;
                d[1]+=n-i-1;
            }
        }
        a.push_back(d[0]);
        a.push_back(d[1]);
        cout<<*max_element(a.begin(), a.end())<<endl;
    }
    return 0;
}