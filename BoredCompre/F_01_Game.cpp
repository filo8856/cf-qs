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
        cin >> s;
        n = s.length();
        int c = 0;
        for (i = 0; i < n; i++)
        {
            if (s[i] == '0')
                c++;
        }
        if (!(min(n - c, c)&1))
            cout << "NET" << endl;
        else
            cout << "DA" << endl;
    }
    return 0;
}