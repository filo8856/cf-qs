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
        int c=0;
        vector <int> x;
        for (i = 1; i <= 17; i++)
        {
            if(n%((int)pow(10ll,i)+1)==0)
            {
            c++;
            x.push_back(n/((int)pow(10ll,i)+1));
            }
        }
        cout<<c<<endl;
        for(i=c-1;i>=0;i--)
        {
            cout<<x[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}