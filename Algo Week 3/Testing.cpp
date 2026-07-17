#include <bits/stdc++.h>
using namespace std;
bool check(long long a, long long b, long long c)
{
    if (pow(2,a-c) +pow(2,b-c)> 1 && pow(2,a-b) +pow(2,c-b)> 1 && pow(2,c-a) +pow(2,b-a)> 1)
        return true;
    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n,i,j,k;
    cin >> t;
    while (t--)
    {
        int c=0;
        cin >> n;
        long long a[n];
        for (i = 0; i < n; i++) cin >> a[i];
        for (i = 0; i < n; i++)
        {
            for(j=i+1;j<n;j++)
            {
                for(k=j+1;k<n;k++)
                {
                    if(check(a[i],a[j],a[k]))
                    c++;
                }
            }
        }
        cout<<c<<"\n";
    }
    return 0;
}