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
        int k;
        cin >> n >> k;
        vector<int> a(n), b(n);
        for (i = 0; i < n; i++)
        {
            int g;
            cin >> g;
            if (g % k != 0)
                a[i] = g % k;
            else
                a[i] = k;
            b[i] = i;
        }
        sort(b.begin(), b.end(), [&a](int i, int j)
             { if(a[i]==a[j])
                return i<j;
                return a[i] > a[j]; });
        for (i = 0; i < n; i++)
        {
            cout << b[i] + 1 << " ";
        }
        cout << endl;
    }
    return 0;
}