#include <bits/stdc++.h>
using namespace std;
string remove(string s)
{
    int i = 0;
    while (s[i] == '0')
        i++;
    s.erase(0, i);
    return s;
}
int main()
{
    long long t, i, c, sum;
    string s;
    cin >> t;
    while (t--)
    {   
        c = 0;
        sum = 0;
        cin >> s;
        s = remove(s);
        for (i = 0; i < s.length(); i++)
        {
            if (s[i] == '1')
                c++;
            else if (s[i] == '0')
                sum += c + 1;
        }
        cout << sum << "\n";
    }
    return 0;
}