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
        bool b=false;
        if(n==1)
        {
            cout<<"NO"<<endl;
            continue;
        }
        for (i = 1; i <= cbrtl(n); i++)
        {
            if(n-i*i*i<=0)
            continue;
            int bo=round(cbrtl(n-i*i*i));
            if ((n - i * i * i)==bo*bo*bo)
            {
                cout << "YES" << endl;
                b=true;
                break;
            }
        }
        if (!b)
            cout << "NO" << endl;
    }
    return 0;
}