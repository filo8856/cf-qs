#include <bits/stdc++.h>
int main()
{
    using namespace std;
    int t;
    int n[4] = {};
    cin >> t;
    int o[t] = {};
    for (int i = 0; i < t; i++)
    {
        cin >> n[0] >> n[1] >> n[2] >> n[3];
        sort(n, n + 4);
        o[i] = n[0] * n[2];
    }
    for (int i = 0; i < t; i++)
    {
        cout << o[i] << "\n";
    }
}