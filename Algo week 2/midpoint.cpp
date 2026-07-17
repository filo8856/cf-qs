#include <bits/stdc++.h>
using namespace std;

int main()
{
    int sh,sm,eh,em,mh,mm;
    char d;
    cin>>sh>>d>>sm;
    cin>>eh>>d>>em;
    mh=((sh*60 + sm +em + eh*60)/2)/60;
    mm=((sh*60 + sm +em + eh*60)/2)%60;
    if(mh>24)
    mh=mh-24*(mh/24);
    if(mh<10 && mm<10)
    cout<<0<<mh<<d<<0<<mm;
    else if(mh<10)
    cout<<0<<mh<<d<<mm;
    else if(mm<10)
    cout<<mh<<d<<0<<mm;
    else 
    cout<<mh<<d<<mm;
}