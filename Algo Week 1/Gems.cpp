#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int n;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        int c[n] = {};
        for (int j = 0; j < n; j++)
            cin >> c[j];
        set<int> my(c, c + n);
        cout<<(sizeof(c)/4-my.size())<<"\n";
    }
    return 0;
}