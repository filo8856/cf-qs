#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--)
    {
        string p, s;
        cin >> p >> s;

        long long i = 0, j = 0;
        bool b = true;

        while (i < p.size() && j < s.size())
        {
            if (p[i] != s[j])
            {
                b = false;
                break;
            }
            long long p2 = 1;
            while (i + 1 < p.size() && p[i + 1] == p[i])
            {
                p2++;
                i++;
            }
            long long s2 = 1;
            while (j + 1 < s.size() && s[j + 1] == s[j])
            {
                s2++;
                j++;
            }
            if (s2 < p2 || s2 > 2 * p2)
            {
                b = false;
                break;
            }

            i++;
            j++;
        }

        if (i != p.size() || j != s.size())
            b = false;

        if(b)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }

    return 0;
}
