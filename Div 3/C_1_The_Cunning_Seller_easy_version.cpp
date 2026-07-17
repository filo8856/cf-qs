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
    int T=0, i, j, n, k, m;
    string s;
    int G;
    cin >> G;
    while ((T++)!=G)
    {
        //cin >> n;
        n=T;
        string r=base(n);
        int size=r.size();
        int c=0;
        int x=0;
        for(i=0;i<size;i++)
        {
            c+=(int)(r[size-1-i]-'0')*(((int)(pow(3ll,i+1)))+i*((int)(pow(3ll,i-1))));
            x+=r[i]-'0';
        }
        cout<<x<<" "<<n<<endl;
    }
    return 0;
}