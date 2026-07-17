#include <bits/stdc++.h>
using namespace std;
long long sol(vector <long long> a)
{
    long long n=a.size();
    long long i,sum=a[0],ma=a[0];
        for(i=1;i<n;i++)
        {
            sum=max(a[i],a[i]+sum);
            ma=max(sum,ma);
        }
        return ma;
}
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
        cin>>n;
        int ma=-1001,h;
        bool b=false,c=true;
        vector<int>a;vector<int>k(n);
        for(i=0;i<n;i++)
        {
            cin>>k[i];
        }
        for(i=0;i<n;i++)
        {
            h=k[i];
            if(c)
            {
                b=(h%2==0);
                a.push_back(h);
                c=false;
                continue;
            }
            if(((h%2==0)&&b)||((h%2!=0)&&!b))
            {
                ma=max(ma,sol(a));
                a.clear();
                c=true;
                i--;
            }
            else
            {
            a.push_back(h);
            b=(h%2==0);
            }
        }
        if(!a.empty())
        ma=max(ma,sol(a));
        cout<<ma<<endl;
    }
    return 0;
}