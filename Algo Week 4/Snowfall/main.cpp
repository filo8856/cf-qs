#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<long long> a(n);
        for (i = 0; i < n; i++)
            cin >> a[i];
        long long temp = a[n - 1];
        for (i = n - 1; i > 0; i--)
        {
            if ((a[i]<a[i-1])&& (temp-a[i]<a[i-1]-a[i]))
            temp=a[i-1];
            else 
            temp++;
        }
        cout<<temp<<"\n";
    }
}