#include <bits/stdc++.h>
using namespace std;
#define int long long

string base(int n) {
    if (n == 0) return "0";
    string r = "";
    while (n > 0) {
        int rem = n % 3;
        r = char('0' + rem) + r;
        n /= 3;
    }
    return r;
}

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
        cin >> n>>k;
        string r=base(n);
        int size=r.size();
        int c=0;
        int x=0;
        for(i=0;i<size;i++)
        {
            c+=r[i]-'0';
        }
        if(k<c)
        {
            cout<<-1<<endl;
            continue;
        }
        r=base(n-(k-c));
        size=r.size();
        x+=3*(k-c);
        for(i=0;i<size;i++)
        {
            x+=(int)(r[size-1-i]-'0')*(((int)(pow(3ll,i+1)))+i*((int)(pow(3ll,i-1))));
        }
        cout<<x<<" "<<c<<endl;

    }
    return 0;
}