#include <bits/stdc++.h>
using namespace std;
string countBinaryDigits(int num) {
    int ones = 0, zeros = 0;
    int temp = num;
    
    if (num == 0) {
        return (" 0 1");
    }

    int totalBits = 0;
    while (temp > 0) {
        if (temp & 1)
            ones++;
        temp >>= 1; 
        totalBits++;
    }
    zeros = totalBits - ones;

    return (" "+to_string(ones)+" "+to_string(zeros));
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,n,j;
    cin >> t;
    for(j=1;j<=t;j++)
    {
        cin>>n;
        vector <long long>a={n};
        long long g=0;
        for(i=n-1;i>0;i--)
        {
            if((i|a[g])==n)
            {
            a.push_back(i);
            g++;
            }
        }
        cout<<j<<" : "<<g+1<<countBinaryDigits(j)<<"\n";
    }
    return 0;
}