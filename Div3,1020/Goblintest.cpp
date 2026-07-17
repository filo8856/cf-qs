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
        cin >> s;
        vector<vector<char>> a(n, vector<char>(n));
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (j == i)
                {
                    if (s[i] == '0')
                        a[i][j] = '1';
                    else
                        a[i][j] = '0';
                }
                else
                    a[i][j] = s[j];
            }
        }
        for(i=0;i<n;i++)
        {
            cout<<s[i]<<" ";
        }
        cout<<"-"<<endl;
        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}