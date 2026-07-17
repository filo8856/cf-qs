#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod=998244353;
int power(int b)
{
    int a=2;
    int result = 1;
    while (b) {
        if (b & 1)
            result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,i,j,n,k,m;
    string s;
    cin >> t;
    while (t--)
    {
        cin>>n;
        vector <int> p(n),q(n),pi(n),qi(n);
        for(i=0;i<n;i++)
        {
            cin>>p[i];
            pi[p[i]]=i;
        }
        for(i=0;i<n;i++)
        {
            cin>>q[i];
            qi[q[i]]=i;
        }
        int pm=0,qm=0;
        for(i=0;i<n;i++)
        {
            pm=max(pm,p[i]);
            qm=max(qm,q[i]);
            int temp;
            if(pm>qm)
            {
                temp=(power(p[pi[pm]])+power(q[i-pi[pm]]))%998244353;
                cout<<temp<<" ";
            }
            else if(qm>pm)
            {
                temp=(power(q[qi[qm]])+power(p[i-qi[qm]]))%998244353;
                cout<<temp<<" ";
            }
            else
            {
                temp=(power(p[pi[pm]])+power(max((q[i-pi[pm]]),(p[i-qi[qm]]))))%998244353;
                cout<<temp<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}