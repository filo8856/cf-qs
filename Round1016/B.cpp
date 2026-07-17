#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i;
    string n;
    cin >> t;
    while (t--)
    {
        long long co=0,num=0;
        cin>>n;
        bool c=false;
        i=n.length()-1;
        while(i+1)
        {
            if(n[i]=='0' && !c) 
            co++;
            if(!c && n[i]!='0')
            c=true;
            if(n[i]!='0')
            {
                num++;
            }
            i--;
        }
        cout<<co-1+num<<endl;
    }
    return 0;
}