#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, t, c = 1, m = 1;
    cin >> n;
    int b[n] = {};
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    t = b[0];
    vector<int> s = {};
    for (int i = 1; i <= n; i++)
    {

        if (i == n)
        {
            s.push_back(c);
        }
        else if (t == b[i])
        {
            c++;
        }
        else
        {
            s.push_back(c);
            c = 1;
            t = b[i];
        }
    }
    for (int i = 0; i < s.size(); i++)
    {
        if (i == 0)
        {
            if (s[0] > m && s[1] >= s[0])
            {
                m = s[0];
            }
            continue;
        }
        if (i == s.size() - 1)
        {
            if (s[i] > m && s[i - 1] >= s[i])
            {
                m = s[i];
            }
            break;
        }
        if (s[i] > m && (s[i - 1] >= s[i] || s[i] <= s[i + 1]))
        {
            m = s[i];
        }
    }
    cout << m * 2 << "\n";
    return 0;
}