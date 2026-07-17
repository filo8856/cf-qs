#include <bits/stdc++.h>
using namespace std;

int main()
{
#define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t >> n;
    cin >> s;
    for (j = 0; j < n; j++)
    {
        for (i = 0; i < t-1; i++)
        {
            if (s[i] == 'B' && s[i + 1] == 'G')
            {
                s[i]='G',s[i+1]='B';
                i++;
            }
        }
    }
    cout<<s;
    return 0;
}