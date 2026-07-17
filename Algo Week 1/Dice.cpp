#include <bits/stdc++.h>
using namespace std;

int main()
{
    long t;
    cin >> t;
    long long n[t] = {};
    for (long i = 0; i < t; i++)
    {
        cin >> n[i];
    }
    for (long i = 0; i < t; i++)
    {
        if(((n[i]-20)%14==0 || (n[i]-19)%14==0 || (n[i]-18)%14==0 || (n[i]-17)%14==0 || (n[i]-16)%14==0 || (n[i]-15)%14==0)&& n[i]>14)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}