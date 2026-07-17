#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,sum;
    cin >> t;
    while (t--)
    {
        cin>>n;
        sum=0;
        int g[n][n];
        vector <int> s(2*n-1);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
            cin>>g[i][j];
            if(i==0)
            {
            s.push_back(g[i][j]);
            sum+=g[i][j];
            }
            else if(j==n-1)
            {
                s.push_back(g[i][j]);
                sum+=g[i][j];
            }
            }
        }
        cout<<(2*n)*(2*n+1)/2-sum<<" ";
        for(int i=0;i<s.size();i++)
        {
            if(s[i]!=0)
            cout<<s[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}