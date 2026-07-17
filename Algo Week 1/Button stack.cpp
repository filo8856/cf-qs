#include <bits/stdc++.h>
int main()
{
    using namespace std;
    int t;
    cin >> t;
    int n, m;
    string o[t] = {};
    for (int i = 0; i < t; i++)
    {
        cin >> n >> m;
        if ((n - m) % 2 == 0 && n >= m)
            o[i] = "YES";
        else
            o[i] = "NO";
    }
    for (int i = 0; i < t; i++)
    {
        cout << o[i] << endl;
    }
}