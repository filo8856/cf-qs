#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b;
    cin>>a>>b;
    int t=40;
    for (int j = a; j <= b; j++)
    {
        for (int i = 0; i < t; i++)
        {
            cout << (j ^ i) << " ";
        }
        cout<<endl;
    }
    return 0;
}