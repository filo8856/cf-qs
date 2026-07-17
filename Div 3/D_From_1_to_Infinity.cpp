#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        int i=1;
        int sum=0;
        while(n>((int)(pow(10,i))))
        {
            sum+=(45*(i+1)*((int)pow(10,i)));
            i++;
        }
        cout<<sum<<endl;
    }
    return 0;
}