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
        for (int i = 0; i <pow(2,20); i++)
        {
            if((j^i)!=j+(pow(-1,j)*i))
            {
            cout<<j<<" "<<i<<endl;
            break;
            }
        }
    }
    return 0;
}