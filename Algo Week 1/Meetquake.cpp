#include <bits/stdc++.h>
int main()
{
    using namespace std;
    int t;
    cin >> t;
    int n[t] = {};
    for (int i = 0; i < t; i++)
    {
        cin >> n[i];
    }
    for (int i = 0; i < t; i++)
    {
        sort(n, n + t);
        cout << n[i] << " ";
    }
}