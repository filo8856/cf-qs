#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,sum=0;
    long long a[31];
    int k=0;
    for(i=0;sum<=pow(10,18);i+=2)
    {
        sum+=pow(2,i);
        a[k++]=sum;
        cout<<sum<<" "<<i<<endl;
    }
    return 0;
}