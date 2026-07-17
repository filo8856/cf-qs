#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long i;
    cin>>i;
    long long give;
    string s="1010101010101010101010101010101";
    if(i==1)
    give=0;
    else
    give=stoll((s.substr(0,i-1)),nullptr,2);
    cout<<give;
    return 0;
}